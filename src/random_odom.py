#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from nav_msgs.msg import Odometry
from geometry_msgs.msg import Pose, Point, Quaternion, Twist, Vector3
import random
import math
from builtin_interfaces.msg import Time

class FakeOdomPublisher(Node):
    def __init__(self):
        super().__init__('fake_odom_publisher')
        self.publisher_ = self.create_publisher(Odometry, '/rexrov/odom', 10)
        self.timer = self.create_timer(0.5, self.publish_fake_odom)  # Publish at 2 Hz
        self.get_logger().info('Fake Odom Publisher Initialized')

    def publish_fake_odom(self):
        msg = Odometry()

        # Header
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = 'odom'
        msg.child_frame_id = 'base_link'

        # Random pose
        msg.pose.pose = Pose()
        msg.pose.pose.position = Point(
            x=random.uniform(-10.0, 10.0),
            y=random.uniform(-10.0, 10.0),
            z=random.uniform(-5.0, 0.0)
        )
        msg.pose.pose.orientation = Quaternion(
            x=0.0,
            y=0.0,
            z=random.uniform(-1.0, 1.0),
            w=random.uniform(-1.0, 1.0)
        )

        # Random twist
        msg.twist.twist = Twist()
        msg.twist.twist.linear = Vector3(
            x=random.uniform(-1.0, 1.0),
            y=random.uniform(-1.0, 1.0),
            z=random.uniform(-0.5, 0.5)
        )
        msg.twist.twist.angular = Vector3(
            x=random.uniform(-0.1, 0.1),
            y=random.uniform(-0.1, 0.1),
            z=random.uniform(-0.1, 0.1)
        )

        self.publisher_.publish(msg)
        self.get_logger().info(f'Published fake odom at time {msg.header.stamp.sec}.{msg.header.stamp.nanosec}')


def main(args=None):
    rclpy.init(args=args)
    node = FakeOdomPublisher()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info('Keyboard Interrupt (shutting down)')
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
