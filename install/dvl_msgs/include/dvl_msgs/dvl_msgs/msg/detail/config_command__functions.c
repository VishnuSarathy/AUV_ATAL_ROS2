// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from dvl_msgs:msg/ConfigCommand.idl
// generated code does not contain a copyright notice
#include "dvl_msgs/msg/detail/config_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `command`
// Member `parameter_name`
// Member `parameter_value`
#include "rosidl_runtime_c/string_functions.h"

bool
dvl_msgs__msg__ConfigCommand__init(dvl_msgs__msg__ConfigCommand * msg)
{
  if (!msg) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__init(&msg->command)) {
    dvl_msgs__msg__ConfigCommand__fini(msg);
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__init(&msg->parameter_name)) {
    dvl_msgs__msg__ConfigCommand__fini(msg);
    return false;
  }
  // parameter_value
  if (!rosidl_runtime_c__String__init(&msg->parameter_value)) {
    dvl_msgs__msg__ConfigCommand__fini(msg);
    return false;
  }
  return true;
}

void
dvl_msgs__msg__ConfigCommand__fini(dvl_msgs__msg__ConfigCommand * msg)
{
  if (!msg) {
    return;
  }
  // command
  rosidl_runtime_c__String__fini(&msg->command);
  // parameter_name
  rosidl_runtime_c__String__fini(&msg->parameter_name);
  // parameter_value
  rosidl_runtime_c__String__fini(&msg->parameter_value);
}

bool
dvl_msgs__msg__ConfigCommand__are_equal(const dvl_msgs__msg__ConfigCommand * lhs, const dvl_msgs__msg__ConfigCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->command), &(rhs->command)))
  {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->parameter_name), &(rhs->parameter_name)))
  {
    return false;
  }
  // parameter_value
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->parameter_value), &(rhs->parameter_value)))
  {
    return false;
  }
  return true;
}

bool
dvl_msgs__msg__ConfigCommand__copy(
  const dvl_msgs__msg__ConfigCommand * input,
  dvl_msgs__msg__ConfigCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__copy(
      &(input->command), &(output->command)))
  {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__copy(
      &(input->parameter_name), &(output->parameter_name)))
  {
    return false;
  }
  // parameter_value
  if (!rosidl_runtime_c__String__copy(
      &(input->parameter_value), &(output->parameter_value)))
  {
    return false;
  }
  return true;
}

dvl_msgs__msg__ConfigCommand *
dvl_msgs__msg__ConfigCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__ConfigCommand * msg = (dvl_msgs__msg__ConfigCommand *)allocator.allocate(sizeof(dvl_msgs__msg__ConfigCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(dvl_msgs__msg__ConfigCommand));
  bool success = dvl_msgs__msg__ConfigCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
dvl_msgs__msg__ConfigCommand__destroy(dvl_msgs__msg__ConfigCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    dvl_msgs__msg__ConfigCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
dvl_msgs__msg__ConfigCommand__Sequence__init(dvl_msgs__msg__ConfigCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__ConfigCommand * data = NULL;

  if (size) {
    data = (dvl_msgs__msg__ConfigCommand *)allocator.zero_allocate(size, sizeof(dvl_msgs__msg__ConfigCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = dvl_msgs__msg__ConfigCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        dvl_msgs__msg__ConfigCommand__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
dvl_msgs__msg__ConfigCommand__Sequence__fini(dvl_msgs__msg__ConfigCommand__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      dvl_msgs__msg__ConfigCommand__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

dvl_msgs__msg__ConfigCommand__Sequence *
dvl_msgs__msg__ConfigCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__ConfigCommand__Sequence * array = (dvl_msgs__msg__ConfigCommand__Sequence *)allocator.allocate(sizeof(dvl_msgs__msg__ConfigCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = dvl_msgs__msg__ConfigCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
dvl_msgs__msg__ConfigCommand__Sequence__destroy(dvl_msgs__msg__ConfigCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    dvl_msgs__msg__ConfigCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
dvl_msgs__msg__ConfigCommand__Sequence__are_equal(const dvl_msgs__msg__ConfigCommand__Sequence * lhs, const dvl_msgs__msg__ConfigCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!dvl_msgs__msg__ConfigCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
dvl_msgs__msg__ConfigCommand__Sequence__copy(
  const dvl_msgs__msg__ConfigCommand__Sequence * input,
  dvl_msgs__msg__ConfigCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(dvl_msgs__msg__ConfigCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    dvl_msgs__msg__ConfigCommand * data =
      (dvl_msgs__msg__ConfigCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!dvl_msgs__msg__ConfigCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          dvl_msgs__msg__ConfigCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!dvl_msgs__msg__ConfigCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
