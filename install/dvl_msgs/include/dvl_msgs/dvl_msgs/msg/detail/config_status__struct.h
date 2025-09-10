// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from dvl_msgs:msg/ConfigStatus.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__STRUCT_H_
#define DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'response_to'
// Member 'error_message'
// Member 'range_mode'
// Member 'format'
// Member 'type'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ConfigStatus in the package dvl_msgs.
/**
  * Current configuration parameters
 */
typedef struct dvl_msgs__msg__ConfigStatus
{
  rosidl_runtime_c__String response_to;
  bool success;
  rosidl_runtime_c__String error_message;
  /// Result
  int32_t speed_of_sound;
  bool acoustic_enabled;
  bool dark_mode_enabled;
  int32_t mounting_rotation_offset;
  rosidl_runtime_c__String range_mode;
  /// Message type
  rosidl_runtime_c__String format;
  rosidl_runtime_c__String type;
} dvl_msgs__msg__ConfigStatus;

// Struct for a sequence of dvl_msgs__msg__ConfigStatus.
typedef struct dvl_msgs__msg__ConfigStatus__Sequence
{
  dvl_msgs__msg__ConfigStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} dvl_msgs__msg__ConfigStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_STATUS__STRUCT_H_
