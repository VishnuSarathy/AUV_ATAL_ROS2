// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from dvl_msgs:msg/DVL.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVL__BUILDER_HPP_
#define DVL_MSGS__MSG__DETAIL__DVL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "dvl_msgs/msg/detail/dvl__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace dvl_msgs
{

namespace msg
{

namespace builder
{

class Init_DVL_form
{
public:
  explicit Init_DVL_form(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  ::dvl_msgs::msg::DVL form(::dvl_msgs::msg::DVL::_form_type arg)
  {
    msg_.form = std::move(arg);
    return std::move(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_time_of_transmission
{
public:
  explicit Init_DVL_time_of_transmission(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_form time_of_transmission(::dvl_msgs::msg::DVL::_time_of_transmission_type arg)
  {
    msg_.time_of_transmission = std::move(arg);
    return Init_DVL_form(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_time_of_validity
{
public:
  explicit Init_DVL_time_of_validity(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_time_of_transmission time_of_validity(::dvl_msgs::msg::DVL::_time_of_validity_type arg)
  {
    msg_.time_of_validity = std::move(arg);
    return Init_DVL_time_of_transmission(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_status
{
public:
  explicit Init_DVL_status(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_time_of_validity status(::dvl_msgs::msg::DVL::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_DVL_time_of_validity(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_velocity_valid
{
public:
  explicit Init_DVL_velocity_valid(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_status velocity_valid(::dvl_msgs::msg::DVL::_velocity_valid_type arg)
  {
    msg_.velocity_valid = std::move(arg);
    return Init_DVL_status(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_beams
{
public:
  explicit Init_DVL_beams(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_velocity_valid beams(::dvl_msgs::msg::DVL::_beams_type arg)
  {
    msg_.beams = std::move(arg);
    return Init_DVL_velocity_valid(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_altitude
{
public:
  explicit Init_DVL_altitude(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_beams altitude(::dvl_msgs::msg::DVL::_altitude_type arg)
  {
    msg_.altitude = std::move(arg);
    return Init_DVL_beams(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_covariance
{
public:
  explicit Init_DVL_covariance(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_altitude covariance(::dvl_msgs::msg::DVL::_covariance_type arg)
  {
    msg_.covariance = std::move(arg);
    return Init_DVL_altitude(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_fom
{
public:
  explicit Init_DVL_fom(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_covariance fom(::dvl_msgs::msg::DVL::_fom_type arg)
  {
    msg_.fom = std::move(arg);
    return Init_DVL_covariance(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_velocity
{
public:
  explicit Init_DVL_velocity(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_fom velocity(::dvl_msgs::msg::DVL::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_DVL_fom(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_time
{
public:
  explicit Init_DVL_time(::dvl_msgs::msg::DVL & msg)
  : msg_(msg)
  {}
  Init_DVL_velocity time(::dvl_msgs::msg::DVL::_time_type arg)
  {
    msg_.time = std::move(arg);
    return Init_DVL_velocity(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

class Init_DVL_header
{
public:
  Init_DVL_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DVL_time header(::dvl_msgs::msg::DVL::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DVL_time(msg_);
  }

private:
  ::dvl_msgs::msg::DVL msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::dvl_msgs::msg::DVL>()
{
  return dvl_msgs::msg::builder::Init_DVL_header();
}

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__DVL__BUILDER_HPP_
