// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from dvl_msgs:msg/ConfigCommand.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__TRAITS_HPP_
#define DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "dvl_msgs/msg/detail/config_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace dvl_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ConfigCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: command
  {
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << ", ";
  }

  // member: parameter_name
  {
    out << "parameter_name: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_name, out);
    out << ", ";
  }

  // member: parameter_value
  {
    out << "parameter_value: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ConfigCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << "\n";
  }

  // member: parameter_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "parameter_name: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_name, out);
    out << "\n";
  }

  // member: parameter_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "parameter_value: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ConfigCommand & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace dvl_msgs

namespace rosidl_generator_traits
{

[[deprecated("use dvl_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const dvl_msgs::msg::ConfigCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  dvl_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use dvl_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const dvl_msgs::msg::ConfigCommand & msg)
{
  return dvl_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<dvl_msgs::msg::ConfigCommand>()
{
  return "dvl_msgs::msg::ConfigCommand";
}

template<>
inline const char * name<dvl_msgs::msg::ConfigCommand>()
{
  return "dvl_msgs/msg/ConfigCommand";
}

template<>
struct has_fixed_size<dvl_msgs::msg::ConfigCommand>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<dvl_msgs::msg::ConfigCommand>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<dvl_msgs::msg::ConfigCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__TRAITS_HPP_
