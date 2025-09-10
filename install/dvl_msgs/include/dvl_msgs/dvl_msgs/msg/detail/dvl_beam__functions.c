// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from dvl_msgs:msg/DVLBeam.idl
// generated code does not contain a copyright notice
#include "dvl_msgs/msg/detail/dvl_beam__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
dvl_msgs__msg__DVLBeam__init(dvl_msgs__msg__DVLBeam * msg)
{
  if (!msg) {
    return false;
  }
  // id
  // velocity
  // distance
  // rssi
  // nsd
  // valid
  return true;
}

void
dvl_msgs__msg__DVLBeam__fini(dvl_msgs__msg__DVLBeam * msg)
{
  if (!msg) {
    return;
  }
  // id
  // velocity
  // distance
  // rssi
  // nsd
  // valid
}

bool
dvl_msgs__msg__DVLBeam__are_equal(const dvl_msgs__msg__DVLBeam * lhs, const dvl_msgs__msg__DVLBeam * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // velocity
  if (lhs->velocity != rhs->velocity) {
    return false;
  }
  // distance
  if (lhs->distance != rhs->distance) {
    return false;
  }
  // rssi
  if (lhs->rssi != rhs->rssi) {
    return false;
  }
  // nsd
  if (lhs->nsd != rhs->nsd) {
    return false;
  }
  // valid
  if (lhs->valid != rhs->valid) {
    return false;
  }
  return true;
}

bool
dvl_msgs__msg__DVLBeam__copy(
  const dvl_msgs__msg__DVLBeam * input,
  dvl_msgs__msg__DVLBeam * output)
{
  if (!input || !output) {
    return false;
  }
  // id
  output->id = input->id;
  // velocity
  output->velocity = input->velocity;
  // distance
  output->distance = input->distance;
  // rssi
  output->rssi = input->rssi;
  // nsd
  output->nsd = input->nsd;
  // valid
  output->valid = input->valid;
  return true;
}

dvl_msgs__msg__DVLBeam *
dvl_msgs__msg__DVLBeam__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVLBeam * msg = (dvl_msgs__msg__DVLBeam *)allocator.allocate(sizeof(dvl_msgs__msg__DVLBeam), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(dvl_msgs__msg__DVLBeam));
  bool success = dvl_msgs__msg__DVLBeam__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
dvl_msgs__msg__DVLBeam__destroy(dvl_msgs__msg__DVLBeam * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    dvl_msgs__msg__DVLBeam__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
dvl_msgs__msg__DVLBeam__Sequence__init(dvl_msgs__msg__DVLBeam__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVLBeam * data = NULL;

  if (size) {
    data = (dvl_msgs__msg__DVLBeam *)allocator.zero_allocate(size, sizeof(dvl_msgs__msg__DVLBeam), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = dvl_msgs__msg__DVLBeam__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        dvl_msgs__msg__DVLBeam__fini(&data[i - 1]);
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
dvl_msgs__msg__DVLBeam__Sequence__fini(dvl_msgs__msg__DVLBeam__Sequence * array)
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
      dvl_msgs__msg__DVLBeam__fini(&array->data[i]);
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

dvl_msgs__msg__DVLBeam__Sequence *
dvl_msgs__msg__DVLBeam__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  dvl_msgs__msg__DVLBeam__Sequence * array = (dvl_msgs__msg__DVLBeam__Sequence *)allocator.allocate(sizeof(dvl_msgs__msg__DVLBeam__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = dvl_msgs__msg__DVLBeam__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
dvl_msgs__msg__DVLBeam__Sequence__destroy(dvl_msgs__msg__DVLBeam__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    dvl_msgs__msg__DVLBeam__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
dvl_msgs__msg__DVLBeam__Sequence__are_equal(const dvl_msgs__msg__DVLBeam__Sequence * lhs, const dvl_msgs__msg__DVLBeam__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!dvl_msgs__msg__DVLBeam__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
dvl_msgs__msg__DVLBeam__Sequence__copy(
  const dvl_msgs__msg__DVLBeam__Sequence * input,
  dvl_msgs__msg__DVLBeam__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(dvl_msgs__msg__DVLBeam);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    dvl_msgs__msg__DVLBeam * data =
      (dvl_msgs__msg__DVLBeam *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!dvl_msgs__msg__DVLBeam__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          dvl_msgs__msg__DVLBeam__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!dvl_msgs__msg__DVLBeam__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
