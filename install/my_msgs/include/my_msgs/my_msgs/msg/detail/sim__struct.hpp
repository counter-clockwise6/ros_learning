// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_msgs:msg/Sim.idl
// generated code does not contain a copyright notice

#ifndef MY_MSGS__MSG__DETAIL__SIM__STRUCT_HPP_
#define MY_MSGS__MSG__DETAIL__SIM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_msgs__msg__Sim __attribute__((deprecated))
#else
# define DEPRECATED__my_msgs__msg__Sim __declspec(deprecated)
#endif

namespace my_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Sim_
{
  using Type = Sim_<ContainerAllocator>;

  explicit Sim_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0ll;
      this->values = 0.0f;
    }
  }

  explicit Sim_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0ll;
      this->values = 0.0f;
    }
  }

  // field types and members
  using _id_type =
    int64_t;
  _id_type id;
  using _values_type =
    float;
  _values_type values;

  // setters for named parameter idiom
  Type & set__id(
    const int64_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__values(
    const float & _arg)
  {
    this->values = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_msgs::msg::Sim_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_msgs::msg::Sim_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_msgs::msg::Sim_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_msgs::msg::Sim_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_msgs::msg::Sim_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_msgs::msg::Sim_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_msgs::msg::Sim_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_msgs::msg::Sim_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_msgs::msg::Sim_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_msgs::msg::Sim_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_msgs__msg__Sim
    std::shared_ptr<my_msgs::msg::Sim_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_msgs__msg__Sim
    std::shared_ptr<my_msgs::msg::Sim_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Sim_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->values != other.values) {
      return false;
    }
    return true;
  }
  bool operator!=(const Sim_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Sim_

// alias to use template instance with default allocator
using Sim =
  my_msgs::msg::Sim_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_msgs

#endif  // MY_MSGS__MSG__DETAIL__SIM__STRUCT_HPP_
