// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from dvl_msgs:msg/ConfigCommand.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__BUILDER_HPP_
#define DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "dvl_msgs/msg/detail/config_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace dvl_msgs
{

namespace msg
{

namespace builder
{

class Init_ConfigCommand_parameter_value
{
public:
  explicit Init_ConfigCommand_parameter_value(::dvl_msgs::msg::ConfigCommand & msg)
  : msg_(msg)
  {}
  ::dvl_msgs::msg::ConfigCommand parameter_value(::dvl_msgs::msg::ConfigCommand::_parameter_value_type arg)
  {
    msg_.parameter_value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigCommand msg_;
};

class Init_ConfigCommand_parameter_name
{
public:
  explicit Init_ConfigCommand_parameter_name(::dvl_msgs::msg::ConfigCommand & msg)
  : msg_(msg)
  {}
  Init_ConfigCommand_parameter_value parameter_name(::dvl_msgs::msg::ConfigCommand::_parameter_name_type arg)
  {
    msg_.parameter_name = std::move(arg);
    return Init_ConfigCommand_parameter_value(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigCommand msg_;
};

class Init_ConfigCommand_command
{
public:
  Init_ConfigCommand_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ConfigCommand_parameter_name command(::dvl_msgs::msg::ConfigCommand::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_ConfigCommand_parameter_name(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::dvl_msgs::msg::ConfigCommand>()
{
  return dvl_msgs::msg::builder::Init_ConfigCommand_command();
}

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__BUILDER_HPP_
