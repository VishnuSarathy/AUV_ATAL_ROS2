#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist
import random

class FakeCmdVelPublisher(Node):
    def __init__(self):
        super().__init__('fake_cmd_vel_publisher')
        self.publisher_ = self.create_publisher(Twist, '/rexrov/cmd_vel', 10)
        self.timer = self.create_timer(0.5, self.publish_fake_twist)  # Publish at 2 Hz
        self.get_logger().info('Fake cmd_vel Publisher Initialized')

    def publish_fake_twist(self):
        msg = Twist()

        # Random linear velocity (m/s)
        msg.linear.x = random.uniform(-1.0, 1.0)
        msg.linear.y = random.uniform(-1.0, 1.0)
        msg.linear.z = random.uniform(-0.5, 0.5)

        # Random angular velocity (rad/s)
        msg.angular.x = random.uniform(-0.2, 0.2)
        msg.angular.y = random.uniform(-0.2, 0.2)
        msg.angular.z = random.uniform(-0.5, 0.5)

        self.publisher_.publish(msg)
        self.get_logger().info(f'Published Twist: linear=({msg.linear.x:.2f}, {msg.linear.y:.2f}, {msg.linear.z:.2f}) '
                               f'angular=({msg.angular.x:.2f}, {msg.angular.y:.2f}, {msg.angular.z:.2f})')

def main(args=None):
    rclpy.init(args=args)
    node = FakeCmdVelPublisher()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info('Keyboard Interrupt (shutting down)')
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
