// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from dvl_msgs:msg/DVLDR.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__DVLDR__STRUCT_H_
#define DVL_MSGS__MSG__DETAIL__DVLDR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'position'
#include "geometry_msgs/msg/detail/vector3__struct.h"
// Member 'type'
// Member 'format'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/DVLDR in the package dvl_msgs.
/**
  * Header
 */
typedef struct dvl_msgs__msg__DVLDR
{
  std_msgs__msg__Header header;
  /// Time
  double time;
  /// Measured position
  geometry_msgs__msg__Vector3 position;
  /// Estimated position
  double pos_std;
  /// IMU sensor
  double roll;
  double pitch;
  double yaw;
  /// Message type
  rosidl_runtime_c__String type;
  /// Status message
  int64_t status;
  /// Formatting of json
  rosidl_runtime_c__String format;
} dvl_msgs__msg__DVLDR;

// Struct for a sequence of dvl_msgs__msg__DVLDR.
typedef struct dvl_msgs__msg__DVLDR__Sequence
{
  dvl_msgs__msg__DVLDR * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} dvl_msgs__msg__DVLDR__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__DVLDR__STRUCT_H_
