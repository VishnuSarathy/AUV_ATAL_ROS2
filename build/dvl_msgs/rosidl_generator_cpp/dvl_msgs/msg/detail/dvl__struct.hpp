// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from dvl_msgs:msg/DVL.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVL__STRUCT_HPP_
#define DVL_MSGS__MSG__DETAIL__DVL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/vector3__struct.hpp"
// Member 'beams'
#include "dvl_msgs/msg/detail/dvl_beam__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__dvl_msgs__msg__DVL __attribute__((deprecated))
#else
# define DEPRECATED__dvl_msgs__msg__DVL __declspec(deprecated)
#endif

namespace dvl_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DVL_
{
  using Type = DVL_<ContainerAllocator>;

  explicit DVL_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    velocity(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->time = 0.0;
      this->fom = 0.0;
      this->altitude = 0.0;
      this->velocity_valid = false;
      this->status = 0ll;
      this->time_of_validity = 0ll;
      this->time_of_transmission = 0ll;
      this->form = "";
    }
  }

  explicit DVL_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    velocity(_alloc, _init),
    form(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->time = 0.0;
      this->fom = 0.0;
      this->altitude = 0.0;
      this->velocity_valid = false;
      this->status = 0ll;
      this->time_of_validity = 0ll;
      this->time_of_transmission = 0ll;
      this->form = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _time_type =
    double;
  _time_type time;
  using _velocity_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _velocity_type velocity;
  using _fom_type =
    double;
  _fom_type fom;
  using _covariance_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _covariance_type covariance;
  using _altitude_type =
    double;
  _altitude_type altitude;
  using _beams_type =
    std::vector<dvl_msgs::msg::DVLBeam_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<dvl_msgs::msg::DVLBeam_<ContainerAllocator>>>;
  _beams_type beams;
  using _velocity_valid_type =
    bool;
  _velocity_valid_type velocity_valid;
  using _status_type =
    int64_t;
  _status_type status;
  using _time_of_validity_type =
    int64_t;
  _time_of_validity_type time_of_validity;
  using _time_of_transmission_type =
    int64_t;
  _time_of_transmission_type time_of_transmission;
  using _form_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _form_type form;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__time(
    const double & _arg)
  {
    this->time = _arg;
    return *this;
  }
  Type & set__velocity(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__fom(
    const double & _arg)
  {
    this->fom = _arg;
    return *this;
  }
  Type & set__covariance(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->covariance = _arg;
    return *this;
  }
  Type & set__altitude(
    const double & _arg)
  {
    this->altitude = _arg;
    return *this;
  }
  Type & set__beams(
    const std::vector<dvl_msgs::msg::DVLBeam_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<dvl_msgs::msg::DVLBeam_<ContainerAllocator>>> & _arg)
  {
    this->beams = _arg;
    return *this;
  }
  Type & set__velocity_valid(
    const bool & _arg)
  {
    this->velocity_valid = _arg;
    return *this;
  }
  Type & set__status(
    const int64_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__time_of_validity(
    const int64_t & _arg)
  {
    this->time_of_validity = _arg;
    return *this;
  }
  Type & set__time_of_transmission(
    const int64_t & _arg)
  {
    this->time_of_transmission = _arg;
    return *this;
  }
  Type & set__form(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->form = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    dvl_msgs::msg::DVL_<ContainerAllocator> *;
  using ConstRawPtr =
    const dvl_msgs::msg::DVL_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<dvl_msgs::msg::DVL_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<dvl_msgs::msg::DVL_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      dvl_msgs::msg::DVL_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<dvl_msgs::msg::DVL_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      dvl_msgs::msg::DVL_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<dvl_msgs::msg::DVL_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<dvl_msgs::msg::DVL_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<dvl_msgs::msg::DVL_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__dvl_msgs__msg__DVL
    std::shared_ptr<dvl_msgs::msg::DVL_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__dvl_msgs__msg__DVL
    std::shared_ptr<dvl_msgs::msg::DVL_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DVL_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->time != other.time) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->fom != other.fom) {
      return false;
    }
    if (this->covariance != other.covariance) {
      return false;
    }
    if (this->altitude != other.altitude) {
      return false;
    }
    if (this->beams != other.beams) {
      return false;
    }
    if (this->velocity_valid != other.velocity_valid) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->time_of_validity != other.time_of_validity) {
      return false;
    }
    if (this->time_of_transmission != other.time_of_transmission) {
      return false;
    }
    if (this->form != other.form) {
      return false;
    }
    return true;
  }
  bool operator!=(const DVL_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DVL_

// alias to use template instance with default allocator
using DVL =
  dvl_msgs::msg::DVL_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace dvl_msgs

#endif  // DVL_MSGS__MSG__DETAIL__DVL__STRUCT_HPP_
