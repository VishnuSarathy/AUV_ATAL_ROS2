// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from dvl_msgs:msg/CommandResponse.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "dvl_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "dvl_msgs/msg/detail/command_response__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace dvl_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_dvl_msgs
cdr_serialize(
  const dvl_msgs::msg::CommandResponse & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_dvl_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  dvl_msgs::msg::CommandResponse & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_dvl_msgs
get_serialized_size(
  const dvl_msgs::msg::CommandResponse & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_dvl_msgs
max_serialized_size_CommandResponse(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace dvl_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_dvl_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, dvl_msgs, msg, CommandResponse)();

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
