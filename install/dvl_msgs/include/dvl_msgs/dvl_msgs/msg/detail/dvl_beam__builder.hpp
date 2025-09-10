// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from dvl_msgs:msg/DVLBeam.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVL_BEAM__BUILDER_HPP_
#define DVL_MSGS__MSG__DETAIL__DVL_BEAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "dvl_msgs/msg/detail/dvl_beam__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace dvl_msgs
{

namespace msg
{

namespace builder
{

class Init_DVLBeam_valid
{
public:
  explicit Init_DVLBeam_valid(::dvl_msgs::msg::DVLBeam & msg)
  : msg_(msg)
  {}
  ::dvl_msgs::msg::DVLBeam valid(::dvl_msgs::msg::DVLBeam::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::dvl_msgs::msg::DVLBeam msg_;
};

class Init_DVLBeam_nsd
{
public:
  explicit Init_DVLBeam_nsd(::dvl_msgs::msg::DVLBeam & msg)
  : msg_(msg)
  {}
  Init_DVLBeam_valid nsd(::dvl_msgs::msg::DVLBeam::_nsd_type arg)
  {
    msg_.nsd = std::move(arg);
    return Init_DVLBeam_valid(msg_);
  }

private:
  ::dvl_msgs::msg::DVLBeam msg_;
};

class Init_DVLBeam_rssi
{
public:
  explicit Init_DVLBeam_rssi(::dvl_msgs::msg::DVLBeam & msg)
  : msg_(msg)
  {}
  Init_DVLBeam_nsd rssi(::dvl_msgs::msg::DVLBeam::_rssi_type arg)
  {
    msg_.rssi = std::move(arg);
    return Init_DVLBeam_nsd(msg_);
  }

private:
  ::dvl_msgs::msg::DVLBeam msg_;
};

class Init_DVLBeam_distance
{
public:
  explicit Init_DVLBeam_distance(::dvl_msgs::msg::DVLBeam & msg)
  : msg_(msg)
  {}
  Init_DVLBeam_rssi distance(::dvl_msgs::msg::DVLBeam::_distance_type arg)
  {
    msg_.distance = std::move(arg);
    return Init_DVLBeam_rssi(msg_);
  }

private:
  ::dvl_msgs::msg::DVLBeam msg_;
};

class Init_DVLBeam_velocity
{
public:
  explicit Init_DVLBeam_velocity(::dvl_msgs::msg::DVLBeam & msg)
  : msg_(msg)
  {}
  Init_DVLBeam_distance velocity(::dvl_msgs::msg::DVLBeam::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_DVLBeam_distance(msg_);
  }

private:
  ::dvl_msgs::msg::DVLBeam msg_;
};

class Init_DVLBeam_id
{
public:
  Init_DVLBeam_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DVLBeam_velocity id(::dvl_msgs::msg::DVLBeam::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_DVLBeam_velocity(msg_);
  }

private:
  ::dvl_msgs::msg::DVLBeam msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::dvl_msgs::msg::DVLBeam>()
{
  return dvl_msgs::msg::builder::Init_DVLBeam_id();
}

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__DVL_BEAM__BUILDER_HPP_
