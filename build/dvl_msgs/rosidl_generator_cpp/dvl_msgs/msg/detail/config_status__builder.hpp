// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from dvl_msgs:msg/ConfigStatus.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__BUILDER_HPP_
#define DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "dvl_msgs/msg/detail/config_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace dvl_msgs
{

namespace msg
{

namespace builder
{

class Init_ConfigStatus_type
{
public:
  explicit Init_ConfigStatus_type(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  ::dvl_msgs::msg::ConfigStatus type(::dvl_msgs::msg::ConfigStatus::_type_type arg)
  {
    msg_.type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_format
{
public:
  explicit Init_ConfigStatus_format(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_type format(::dvl_msgs::msg::ConfigStatus::_format_type arg)
  {
    msg_.format = std::move(arg);
    return Init_ConfigStatus_type(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_range_mode
{
public:
  explicit Init_ConfigStatus_range_mode(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_format range_mode(::dvl_msgs::msg::ConfigStatus::_range_mode_type arg)
  {
    msg_.range_mode = std::move(arg);
    return Init_ConfigStatus_format(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_mounting_rotation_offset
{
public:
  explicit Init_ConfigStatus_mounting_rotation_offset(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_range_mode mounting_rotation_offset(::dvl_msgs::msg::ConfigStatus::_mounting_rotation_offset_type arg)
  {
    msg_.mounting_rotation_offset = std::move(arg);
    return Init_ConfigStatus_range_mode(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_dark_mode_enabled
{
public:
  explicit Init_ConfigStatus_dark_mode_enabled(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_mounting_rotation_offset dark_mode_enabled(::dvl_msgs::msg::ConfigStatus::_dark_mode_enabled_type arg)
  {
    msg_.dark_mode_enabled = std::move(arg);
    return Init_ConfigStatus_mounting_rotation_offset(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_acoustic_enabled
{
public:
  explicit Init_ConfigStatus_acoustic_enabled(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_dark_mode_enabled acoustic_enabled(::dvl_msgs::msg::ConfigStatus::_acoustic_enabled_type arg)
  {
    msg_.acoustic_enabled = std::move(arg);
    return Init_ConfigStatus_dark_mode_enabled(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_speed_of_sound
{
public:
  explicit Init_ConfigStatus_speed_of_sound(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_acoustic_enabled speed_of_sound(::dvl_msgs::msg::ConfigStatus::_speed_of_sound_type arg)
  {
    msg_.speed_of_sound = std::move(arg);
    return Init_ConfigStatus_acoustic_enabled(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_error_message
{
public:
  explicit Init_ConfigStatus_error_message(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_speed_of_sound error_message(::dvl_msgs::msg::ConfigStatus::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_ConfigStatus_speed_of_sound(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_success
{
public:
  explicit Init_ConfigStatus_success(::dvl_msgs::msg::ConfigStatus & msg)
  : msg_(msg)
  {}
  Init_ConfigStatus_error_message success(::dvl_msgs::msg::ConfigStatus::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ConfigStatus_error_message(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

class Init_ConfigStatus_response_to
{
public:
  Init_ConfigStatus_response_to()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ConfigStatus_success response_to(::dvl_msgs::msg::ConfigStatus::_response_to_type arg)
  {
    msg_.response_to = std::move(arg);
    return Init_ConfigStatus_success(msg_);
  }

private:
  ::dvl_msgs::msg::ConfigStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::dvl_msgs::msg::ConfigStatus>()
{
  return dvl_msgs::msg::builder::Init_ConfigStatus_response_to();
}

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__BUILDER_HPP_
