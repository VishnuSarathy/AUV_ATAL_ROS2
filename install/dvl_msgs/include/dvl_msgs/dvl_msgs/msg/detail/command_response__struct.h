// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from dvl_msgs:msg/CommandResponse.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__STRUCT_H_
#define DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__STRUCT_H_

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
// Member 'format'
// Member 'type'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CommandResponse in the package dvl_msgs.
/**
  * Response from configuration of parameters
 */
typedef struct dvl_msgs__msg__CommandResponse
{
  rosidl_runtime_c__String response_to;
  bool success;
  rosidl_runtime_c__String error_message;
  int32_t result;
  rosidl_runtime_c__String format;
  rosidl_runtime_c__String type;
} dvl_msgs__msg__CommandResponse;

// Struct for a sequence of dvl_msgs__msg__CommandResponse.
typedef struct dvl_msgs__msg__CommandResponse__Sequence
{
  dvl_msgs__msg__CommandResponse * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} dvl_msgs__msg__CommandResponse__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__COMMAND_RESPONSE__STRUCT_H_
