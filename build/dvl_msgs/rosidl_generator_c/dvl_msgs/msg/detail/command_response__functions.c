// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from dvl_msgs:msg/CommandResponse.idl
// generated code does not contain a copyright notice
#include "dvl_msgs/msg/detail/command_response__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `response_to`
// Member `error_message`
// Member `format`
// Member `type`
#include "rosidl_runtime_c/string_functions.h"

bool
dvl_msgs__msg__CommandResponse__init(dvl_msgs__msg__CommandResponse * msg)
{
  if (!msg) {
    return false;
  }
  // response_to
  if (!rosidl_runtime_c__String__init(&msg->response_to)) {
    dvl_msgs__msg__CommandResponse__fini(msg);
    return false;
  }
  // success
  // error_message
  if (!rosidl_runtime_c__String__init(&msg->error_message)) {
    dvl_msgs__msg__CommandResponse__fini(msg);
    return false;
  }
  // result
  // format
  if (!rosidl_runtime_c__String__init(&msg->format)) {
    dvl_msgs__msg__CommandResponse__fini(msg);
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__init(&msg->type)) {
    dvl_msgs__msg__CommandResponse__fini(msg);
    return false;
  }
  return true;
}

void
dvl_msgs__msg__CommandResponse__fini(dvl_msgs__msg__CommandResponse * msg)
{
  if (!msg) {
    return;
  }
  // response_to
  rosidl_runtime_c__String__fini(&msg->response_to);
  // success
  // error_message
  rosidl_runtime_c__String__fini(&msg->error_message);
  // result
  // format
  rosidl_runtime_c__String__fini(&msg->format);
  // type
  rosidl_runtime_c__String__fini(&msg->type);
}

bool
dvl_msgs__msg__CommandResponse__are_equal(const dvl_msgs__msg__CommandResponse * lhs, const dvl_msgs__msg__CommandResponse * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // response_to
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->response_to), &(rhs->response_to)))
  {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // error_message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->error_message), &(rhs->error_message)))
  {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  // format
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->format), &(rhs->format)))
  {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->type), &(rhs->type)))
  {
    return false;
  }
  return true;
}

bool
dvl_msgs__msg__CommandResponse__copy(
  const dvl_msgs__msg__CommandResponse * input,
  dvl_msgs__msg__CommandResponse * output)
{
  if (!input || !output) {
    return false;
  }
  // response_to
  if (!rosidl_runtime_c__String__copy(
      &(input->response_to), &(output->response_to)))
  {
    return false;
  }
  // success
  output->success = input->success;
  // error_message
  if (!rosidl_runtime_c__String__copy(
      &(input->error_message), &(output->error_message)))
  {
    return false;
  }
  // result
  output->result = input->result;
  // format
  if (!rosidl_runtime_c__String__copy(
      &(input->format), &(output->format)))
  {
    return false;
  }
  // type
  if (!rosidl_runtime_c__String__copy(
      &(input->type), &(output->type)))
  {
    return false;
  }
  return true;
}

dvl_msgs__msg__CommandResponse *
dvl_msgs__msg__CommandResponse__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__CommandResponse * msg = (dvl_msgs__msg__CommandResponse *)allocator.allocate(sizeof(dvl_msgs__msg__CommandResponse), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(dvl_msgs__msg__CommandResponse));
  bool success = dvl_msgs__msg__CommandResponse__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
dvl_msgs__msg__CommandResponse__destroy(dvl_msgs__msg__CommandResponse * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    dvl_msgs__msg__CommandResponse__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
dvl_msgs__msg__CommandResponse__Sequence__init(dvl_msgs__msg__CommandResponse__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__CommandResponse * data = NULL;

  if (size) {
    data = (dvl_msgs__msg__CommandResponse *)allocator.zero_allocate(size, sizeof(dvl_msgs__msg__CommandResponse), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = dvl_msgs__msg__CommandResponse__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        dvl_msgs__msg__CommandResponse__fini(&data[i - 1]);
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
dvl_msgs__msg__CommandResponse__Sequence__fini(dvl_msgs__msg__CommandResponse__Sequence * array)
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
      dvl_msgs__msg__CommandResponse__fini(&array->data[i]);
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

dvl_msgs__msg__CommandResponse__Sequence *
dvl_msgs__msg__CommandResponse__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__CommandResponse__Sequence * array = (dvl_msgs__msg__CommandResponse__Sequence *)allocator.allocate(sizeof(dvl_msgs__msg__CommandResponse__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = dvl_msgs__msg__CommandResponse__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
dvl_msgs__msg__CommandResponse__Sequence__destroy(dvl_msgs__msg__CommandResponse__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    dvl_msgs__msg__CommandResponse__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
dvl_msgs__msg__CommandResponse__Sequence__are_equal(const dvl_msgs__msg__CommandResponse__Sequence * lhs, const dvl_msgs__msg__CommandResponse__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!dvl_msgs__msg__CommandResponse__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
dvl_msgs__msg__CommandResponse__Sequence__copy(
  const dvl_msgs__msg__CommandResponse__Sequence * input,
  dvl_msgs__msg__CommandResponse__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(dvl_msgs__msg__CommandResponse);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    dvl_msgs__msg__CommandResponse * data =
      (dvl_msgs__msg__CommandResponse *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!dvl_msgs__msg__CommandResponse__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          dvl_msgs__msg__CommandResponse__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!dvl_msgs__msg__CommandResponse__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
