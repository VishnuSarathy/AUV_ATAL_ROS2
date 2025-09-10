// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from dvl_msgs:msg/ConfigStatus.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__TRAITS_HPP_
#define DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "dvl_msgs/msg/detail/config_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace dvl_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ConfigStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: response_to
  {
    out << "response_to: ";
    rosidl_generator_traits::value_to_yaml(msg.response_to, out);
    out << ", ";
  }

  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: error_message
  {
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << ", ";
  }

  // member: speed_of_sound
  {
    out << "speed_of_sound: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_of_sound, out);
    out << ", ";
  }

  // member: acoustic_enabled
  {
    out << "acoustic_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.acoustic_enabled, out);
    out << ", ";
  }

  // member: dark_mode_enabled
  {
    out << "dark_mode_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.dark_mode_enabled, out);
    out << ", ";
  }

  // member: mounting_rotation_offset
  {
    out << "mounting_rotation_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.mounting_rotation_offset, out);
    out << ", ";
  }

  // member: range_mode
  {
    out << "range_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.range_mode, out);
    out << ", ";
  }

  // member: format
  {
    out << "format: ";
    rosidl_generator_traits::value_to_yaml(msg.format, out);
    out << ", ";
  }

  // member: type
  {
    out << "type: ";
    rosidl_generator_traits::value_to_yaml(msg.type, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ConfigStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: response_to
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "response_to: ";
    rosidl_generator_traits::value_to_yaml(msg.response_to, out);
    out << "\n";
  }

  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: error_message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error_message: ";
    rosidl_generator_traits::value_to_yaml(msg.error_message, out);
    out << "\n";
  }

  // member: speed_of_sound
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_of_sound: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_of_sound, out);
    out << "\n";
  }

  // member: acoustic_enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acoustic_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.acoustic_enabled, out);
    out << "\n";
  }

  // member: dark_mode_enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dark_mode_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.dark_mode_enabled, out);
    out << "\n";
  }

  // member: mounting_rotation_offset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mounting_rotation_offset: ";
    rosidl_generator_traits::value_to_yaml(msg.mounting_rotation_offset, out);
    out << "\n";
  }

  // member: range_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "range_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.range_mode, out);
    out << "\n";
  }

  // member: format
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "format: ";
    rosidl_generator_traits::value_to_yaml(msg.format, out);
    out << "\n";
  }

  // member: type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "type: ";
    rosidl_generator_traits::value_to_yaml(msg.type, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ConfigStatus & msg, bool use_flow_style = false)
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
  const dvl_msgs::msg::ConfigStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  dvl_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use dvl_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const dvl_msgs::msg::ConfigStatus & msg)
{
  return dvl_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<dvl_msgs::msg::ConfigStatus>()
{
  return "dvl_msgs::msg::ConfigStatus";
}

template<>
inline const char * name<dvl_msgs::msg::ConfigStatus>()
{
  return "dvl_msgs/msg/ConfigStatus";
}

template<>
struct has_fixed_size<dvl_msgs::msg::ConfigStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<dvl_msgs::msg::ConfigStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<dvl_msgs::msg::ConfigStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__TRAITS_HPP_
