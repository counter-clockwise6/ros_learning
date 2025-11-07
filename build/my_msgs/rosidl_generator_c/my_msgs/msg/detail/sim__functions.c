// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from my_msgs:msg/Sim.idl
// generated code does not contain a copyright notice
#include "my_msgs/msg/detail/sim__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
my_msgs__msg__Sim__init(my_msgs__msg__Sim * msg)
{
  if (!msg) {
    return false;
  }
  // id
  // values
  return true;
}

void
my_msgs__msg__Sim__fini(my_msgs__msg__Sim * msg)
{
  if (!msg) {
    return;
  }
  // id
  // values
}

bool
my_msgs__msg__Sim__are_equal(const my_msgs__msg__Sim * lhs, const my_msgs__msg__Sim * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // values
  if (lhs->values != rhs->values) {
    return false;
  }
  return true;
}

bool
my_msgs__msg__Sim__copy(
  const my_msgs__msg__Sim * input,
  my_msgs__msg__Sim * output)
{
  if (!input || !output) {
    return false;
  }
  // id
  output->id = input->id;
  // values
  output->values = input->values;
  return true;
}

my_msgs__msg__Sim *
my_msgs__msg__Sim__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_msgs__msg__Sim * msg = (my_msgs__msg__Sim *)allocator.allocate(sizeof(my_msgs__msg__Sim), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(my_msgs__msg__Sim));
  bool success = my_msgs__msg__Sim__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
my_msgs__msg__Sim__destroy(my_msgs__msg__Sim * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    my_msgs__msg__Sim__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
my_msgs__msg__Sim__Sequence__init(my_msgs__msg__Sim__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_msgs__msg__Sim * data = NULL;

  if (size) {
    data = (my_msgs__msg__Sim *)allocator.zero_allocate(size, sizeof(my_msgs__msg__Sim), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = my_msgs__msg__Sim__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        my_msgs__msg__Sim__fini(&data[i - 1]);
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
my_msgs__msg__Sim__Sequence__fini(my_msgs__msg__Sim__Sequence * array)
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
      my_msgs__msg__Sim__fini(&array->data[i]);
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

my_msgs__msg__Sim__Sequence *
my_msgs__msg__Sim__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_msgs__msg__Sim__Sequence * array = (my_msgs__msg__Sim__Sequence *)allocator.allocate(sizeof(my_msgs__msg__Sim__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = my_msgs__msg__Sim__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
my_msgs__msg__Sim__Sequence__destroy(my_msgs__msg__Sim__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    my_msgs__msg__Sim__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
my_msgs__msg__Sim__Sequence__are_equal(const my_msgs__msg__Sim__Sequence * lhs, const my_msgs__msg__Sim__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!my_msgs__msg__Sim__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
my_msgs__msg__Sim__Sequence__copy(
  const my_msgs__msg__Sim__Sequence * input,
  my_msgs__msg__Sim__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(my_msgs__msg__Sim);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    my_msgs__msg__Sim * data =
      (my_msgs__msg__Sim *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!my_msgs__msg__Sim__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          my_msgs__msg__Sim__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!my_msgs__msg__Sim__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
