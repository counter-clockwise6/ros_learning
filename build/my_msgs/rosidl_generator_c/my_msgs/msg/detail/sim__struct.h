// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_msgs:msg/Sim.idl
// generated code does not contain a copyright notice

#ifndef MY_MSGS__MSG__DETAIL__SIM__STRUCT_H_
#define MY_MSGS__MSG__DETAIL__SIM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Sim in the package my_msgs.
typedef struct my_msgs__msg__Sim
{
  int64_t id;
  float values;
} my_msgs__msg__Sim;

// Struct for a sequence of my_msgs__msg__Sim.
typedef struct my_msgs__msg__Sim__Sequence
{
  my_msgs__msg__Sim * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_msgs__msg__Sim__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_MSGS__MSG__DETAIL__SIM__STRUCT_H_
