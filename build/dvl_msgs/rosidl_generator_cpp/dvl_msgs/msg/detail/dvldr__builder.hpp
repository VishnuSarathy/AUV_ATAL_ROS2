// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from dvl_msgs:msg/DVLDR.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVLDR__BUILDER_HPP_
#define DVL_MSGS__MSG__DETAIL__DVLDR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "dvl_msgs/msg/detail/dvldr__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace dvl_msgs
{

namespace msg
{

namespace builder
{

class Init_DVLDR_format
{
public:
  explicit Init_DVLDR_format(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  ::dvl_msgs::msg::DVLDR format(::dvl_msgs::msg::DVLDR::_format_type arg)
  {
    msg_.format = std::move(arg);
    return std::move(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_status
{
public:
  explicit Init_DVLDR_status(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_format status(::dvl_msgs::msg::DVLDR::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_DVLDR_format(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_type
{
public:
  explicit Init_DVLDR_type(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_status type(::dvl_msgs::msg::DVLDR::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_DVLDR_status(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_yaw
{
public:
  explicit Init_DVLDR_yaw(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_type yaw(::dvl_msgs::msg::DVLDR::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_DVLDR_type(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_pitch
{
public:
  explicit Init_DVLDR_pitch(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_yaw pitch(::dvl_msgs::msg::DVLDR::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_DVLDR_yaw(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_roll
{
public:
  explicit Init_DVLDR_roll(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_pitch roll(::dvl_msgs::msg::DVLDR::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_DVLDR_pitch(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_pos_std
{
public:
  explicit Init_DVLDR_pos_std(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_roll pos_std(::dvl_msgs::msg::DVLDR::_pos_std_type arg)
  {
    msg_.pos_std = std::move(arg);
    return Init_DVLDR_roll(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_position
{
public:
  explicit Init_DVLDR_position(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_pos_std position(::dvl_msgs::msg::DVLDR::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_DVLDR_pos_std(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_time
{
public:
  explicit Init_DVLDR_time(::dvl_msgs::msg::DVLDR & msg)
  : msg_(msg)
  {}
  Init_DVLDR_position time(::dvl_msgs::msg::DVLDR::_time_type arg)
  {
    msg_.time = std::move(arg);
    return Init_DVLDR_position(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

class Init_DVLDR_header
{
public:
  Init_DVLDR_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DVLDR_time header(::dvl_msgs::msg::DVLDR::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DVLDR_time(msg_);
  }

private:
  ::dvl_msgs::msg::DVLDR msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::dvl_msgs::msg::DVLDR>()
{
  return dvl_msgs::msg::builder::Init_DVLDR_header();
}

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__DVLDR__BUILDER_HPP_
