// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from dvl_msgs:msg/ConfigStatus.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__STRUCT_HPP_
#define DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__dvl_msgs__msg__ConfigStatus __attribute__((deprecated))
#else
# define DEPRECATED__dvl_msgs__msg__ConfigStatus __declspec(deprecated)
#endif

namespace dvl_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ConfigStatus_
{
  using Type = ConfigStatus_<ContainerAllocator>;

  explicit ConfigStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response_to = "";
      this->success = false;
      this->error_message = "";
      this->speed_of_sound = 0l;
      this->acoustic_enabled = false;
      this->dark_mode_enabled = false;
      this->mounting_rotation_offset = 0l;
      this->range_mode = "";
      this->format = "";
      this->type = "";
    }
  }

  explicit ConfigStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : response_to(_alloc),
    error_message(_alloc),
    range_mode(_alloc),
    format(_alloc),
    type(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response_to = "";
      this->success = false;
      this->error_message = "";
      this->speed_of_sound = 0l;
      this->acoustic_enabled = false;
      this->dark_mode_enabled = false;
      this->mounting_rotation_offset = 0l;
      this->range_mode = "";
      this->format = "";
      this->type = "";
    }
  }

  // field types and members
  using _response_to_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _response_to_type response_to;
  using _success_type =
    bool;
  _success_type success;
  using _error_message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _error_message_type error_message;
  using _speed_of_sound_type =
    int32_t;
  _speed_of_sound_type speed_of_sound;
  using _acoustic_enabled_type =
    bool;
  _acoustic_enabled_type acoustic_enabled;
  using _dark_mode_enabled_type =
    bool;
  _dark_mode_enabled_type dark_mode_enabled;
  using _mounting_rotation_offset_type =
    int32_t;
  _mounting_rotation_offset_type mounting_rotation_offset;
  using _range_mode_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _range_mode_type range_mode;
  using _format_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _format_type format;
  using _type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _type_type type;

  // setters for named parameter idiom
  Type & set__response_to(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->response_to = _arg;
    return *this;
  }
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__error_message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->error_message = _arg;
    return *this;
  }
  Type & set__speed_of_sound(
    const int32_t & _arg)
  {
    this->speed_of_sound = _arg;
    return *this;
  }
  Type & set__acoustic_enabled(
    const bool & _arg)
  {
    this->acoustic_enabled = _arg;
    return *this;
  }
  Type & set__dark_mode_enabled(
    const bool & _arg)
  {
    this->dark_mode_enabled = _arg;
    return *this;
  }
  Type & set__mounting_rotation_offset(
    const int32_t & _arg)
  {
    this->mounting_rotation_offset = _arg;
    return *this;
  }
  Type & set__range_mode(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->range_mode = _arg;
    return *this;
  }
  Type & set__format(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->format = _arg;
    return *this;
  }
  Type & set__type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->type = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    dvl_msgs::msg::ConfigStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const dvl_msgs::msg::ConfigStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      dvl_msgs::msg::ConfigStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      dvl_msgs::msg::ConfigStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__dvl_msgs__msg__ConfigStatus
    std::shared_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__dvl_msgs__msg__ConfigStatus
    std::shared_ptr<dvl_msgs::msg::ConfigStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ConfigStatus_ & other) const
  {
    if (this->response_to != other.response_to) {
      return false;
    }
    if (this->success != other.success) {
      return false;
    }
    if (this->error_message != other.error_message) {
      return false;
    }
    if (this->speed_of_sound != other.speed_of_sound) {
      return false;
    }
    if (this->acoustic_enabled != other.acoustic_enabled) {
      return false;
    }
    if (this->dark_mode_enabled != other.dark_mode_enabled) {
      return false;
    }
    if (this->mounting_rotation_offset != other.mounting_rotation_offset) {
      return false;
    }
    if (this->range_mode != other.range_mode) {
      return false;
    }
    if (this->format != other.format) {
      return false;
    }
    if (this->type != other.type) {
      return false;
    }
    return true;
  }
  bool operator!=(const ConfigStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ConfigStatus_

// alias to use template instance with default allocator
using ConfigStatus =
  dvl_msgs::msg::ConfigStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__STRUCT_HPP_
