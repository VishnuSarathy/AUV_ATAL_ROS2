// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from dvl_msgs:msg/ConfigCommand.idl
// generated code does not contain a copyright notice

#ifndef DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__STRUCT_H_
#define DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'command'
// Member 'parameter_name'
// Member 'parameter_value'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ConfigCommand in the package dvl_msgs.
/**
  * Message for sensor configuration
 */
typedef struct dvl_msgs__msg__ConfigCommand
{
  /// DVL available commands
  /// reset_dead_reckoning
  /// calibrate_gyro
  /// get_config
  /// set_config
  /// DVL available parameters for set_config command
  /// speed_of_sound: int
  /// acoustic_enabled: bool
  /// dark_mode_enabled: bool
  /// mounting_rotation_offset: double
  /// range_mode: string
  rosidl_runtime_c__String command;
  rosidl_runtime_c__String parameter_name;
  rosidl_runtime_c__String parameter_value;
} dvl_msgs__msg__ConfigCommand;

// Struct for a sequence of dvl_msgs__msg__ConfigCommand.
typedef struct dvl_msgs__msg__ConfigCommand__Sequence
{
  dvl_msgs__msg__ConfigCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} dvl_msgs__msg__ConfigCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DVL_MSGS__MSG__DETAIL__CONFIG_COMMAND__STRUCT_H_
