#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Imu
from nav_msgs.msg import Odometry
from geometry_msgs.msg import Quaternion, Point, Vector3
from std_msgs.msg import Header
import random
import numpy as np

class RandomOdometryPublisher(Node):
    def __init__(self):
        super().__init__('random_odometry_publisher_node')

        # Publisher for the Odometry message
        self.odom_publisher = self.create_publisher(Odometry, '/rexrov/odom', 10)

        # Publish rate: 10 Hz
        self.timer = self.create_timer(0.1, self.publish_odometry)

        # Initial position and velocity (set to zero for simplicity)
        self.position = np.array([0.0, 0.0, 0.0])
        self.velocity = np.array([0.0, 0.0, 0.0])

    def generate_random_values(self):
        """Generate random values for odometry testing"""
        # Random velocity
        velocity = np.array([
            random.uniform(-1.0, 1.0),  # Random X velocity between -1 and 1 m/s
            random.uniform(-1.0, 1.0),  # Random Y velocity between -1 and 1 m/s
            random.uniform(-0.5, 0.5)   # Random Z velocity (e.g., for heave or vertical motion)
        ])

        # Random position update (arbitrary time step, e.g., 0.1 seconds)
        dt = 0.1
        self.position += velocity * dt

        # Random orientation (quaternion)
        q = np.array([
            random.uniform(-1.0, 1.0),
            random.uniform(-1.0, 1.0),
            random.uniform(-1.0, 1.0),
            random.uniform(0.0, 1.0)
        ])
        q = q / np.linalg.norm(q)  # Normalize quaternion

        return velocity, self.position, q

    def publish_odometry(self):
        # Generate random velocity, position, and orientation
        velocity, position, orientation_q = self.generate_random_values()

        # Create Odometry message
        odom_msg = Odometry()
        odom_msg.header = Header()
        odom_msg.header.stamp = self.get_clock().now().to_msg()
        odom_msg.header.frame_id = 'odom'
        odom_msg.child_frame_id = 'base_link'

        # Position
        odom_msg.pose.pose.position = Point(x=float(position[0]), y=float(position[1]), z=float(position[2]))
        odom_msg.pose.pose.orientation = Quaternion(x=float(orientation_q[0]),
                                                   y=float(orientation_q[1]),
                                                   z=float(orientation_q[2]),
                                                   w=float(orientation_q[3]))

        # Velocity (linear and angular)
        odom_msg.twist.twist.linear = Vector3(x=float(velocity[0]), y=float(velocity[1]), z=float(velocity[2]))
        odom_msg.twist.twist.angular = Vector3(x=0.0, y=0.0, z=0.0)  # No angular velocity for simplicity

        # Publish the odometry message
        self.odom_publisher.publish(odom_msg)

def main(args=None):
    rclpy.init(args=args)
    node = RandomOdometryPublisher()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

