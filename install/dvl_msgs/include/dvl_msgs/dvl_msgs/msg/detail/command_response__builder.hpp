// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from dvl_msgs:msg/CommandResponse.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__BUILDER_HPP_
#define DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "dvl_msgs/msg/detail/command_response__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace dvl_msgs
{

namespace msg
{

namespace builder
{

class Init_CommandResponse_type
{
public:
  explicit Init_CommandResponse_type(::dvl_msgs::msg::CommandResponse & msg)
  : msg_(msg)
  {}
  ::dvl_msgs::msg::CommandResponse type(::dvl_msgs::msg::CommandResponse::_type_type arg)
  {
    msg_.type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::dvl_msgs::msg::CommandResponse msg_;
};

class Init_CommandResponse_format
{
public:
  explicit Init_CommandResponse_format(::dvl_msgs::msg::CommandResponse & msg)
  : msg_(msg)
  {}
  Init_CommandResponse_type format(::dvl_msgs::msg::CommandResponse::_format_type arg)
  {
    msg_.format = std::move(arg);
    return Init_CommandResponse_type(msg_);
  }

private:
  ::dvl_msgs::msg::CommandResponse msg_;
};

class Init_CommandResponse_result
{
public:
  explicit Init_CommandResponse_result(::dvl_msgs::msg::CommandResponse & msg)
  : msg_(msg)
  {}
  Init_CommandResponse_format result(::dvl_msgs::msg::CommandResponse::_result_type arg)
  {
    msg_.result = std::move(arg);
    return Init_CommandResponse_format(msg_);
  }

private:
  ::dvl_msgs::msg::CommandResponse msg_;
};

class Init_CommandResponse_error_message
{
public:
  explicit Init_CommandResponse_error_message(::dvl_msgs::msg::CommandResponse & msg)
  : msg_(msg)
  {}
  Init_CommandResponse_result error_message(::dvl_msgs::msg::CommandResponse::_error_message_type arg)
  {
    msg_.error_message = std::move(arg);
    return Init_CommandResponse_result(msg_);
  }

private:
  ::dvl_msgs::msg::CommandResponse msg_;
};

class Init_CommandResponse_success
{
public:
  explicit Init_CommandResponse_success(::dvl_msgs::msg::CommandResponse & msg)
  : msg_(msg)
  {}
  Init_CommandResponse_error_message success(::dvl_msgs::msg::CommandResponse::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_CommandResponse_error_message(msg_);
  }

private:
  ::dvl_msgs::msg::CommandResponse msg_;
};

class Init_CommandResponse_response_to
{
public:
  Init_CommandResponse_response_to()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CommandResponse_success response_to(::dvl_msgs::msg::CommandResponse::_response_to_type arg)
  {
    msg_.response_to = std::move(arg);
    return Init_CommandResponse_success(msg_);
  }

private:
  ::dvl_msgs::msg::CommandResponse msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::dvl_msgs::msg::CommandResponse>()
{
  return dvl_msgs::msg::builder::Init_CommandResponse_response_to();
}

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__BUILDER_HPP_
