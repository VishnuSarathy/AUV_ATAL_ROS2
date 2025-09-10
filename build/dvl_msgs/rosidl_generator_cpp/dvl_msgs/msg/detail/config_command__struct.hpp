// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from dvl_msgs:msg/ConfigCommand.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__STRUCT_HPP_
#define DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__dvl_msgs__msg__ConfigCommand __attribute__((deprecated))
#else
# define DEPRECATED__dvl_msgs__msg__ConfigCommand __declspec(deprecated)
#endif

namespace dvl_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ConfigCommand_
{
  using Type = ConfigCommand_<ContainerAllocator>;

  explicit ConfigCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = "";
      this->parameter_name = "";
      this->parameter_value = "";
    }
  }

  explicit ConfigCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : command(_alloc),
    parameter_name(_alloc),
    parameter_value(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = "";
      this->parameter_name = "";
      this->parameter_value = "";
    }
  }

  // field types and members
  using _command_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _command_type command;
  using _parameter_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _parameter_name_type parameter_name;
  using _parameter_value_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _parameter_value_type parameter_value;

  // setters for named parameter idiom
  Type & set__command(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__parameter_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->parameter_name = _arg;
    return *this;
  }
  Type & set__parameter_value(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->parameter_value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    dvl_msgs::msg::ConfigCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const dvl_msgs::msg::ConfigCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      dvl_msgs::msg::ConfigCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      dvl_msgs::msg::ConfigCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__dvl_msgs__msg__ConfigCommand
    std::shared_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__dvl_msgs__msg__ConfigCommand
    std::shared_ptr<dvl_msgs::msg::ConfigCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ConfigCommand_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    if (this->parameter_name != other.parameter_name) {
      return false;
    }
    if (this->parameter_value != other.parameter_value) {
      return false;
    }
    return true;
  }
  bool operator!=(const ConfigCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ConfigCommand_

// alias to use template instance with default allocator
using ConfigCommand =
  dvl_msgs::msg::ConfigCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__STRUCT_HPP_
