// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_msgs:msg/Sim.idl
// generated code does not contain a copyright notice

#ifndef MY_MSGS__MSG__DETAIL__SIM__BUILDER_HPP_
#define MY_MSGS__MSG__DETAIL__SIM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_msgs/msg/detail/sim__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_msgs
{

namespace msg
{

namespace builder
{

class Init_Sim_values
{
public:
  explicit Init_Sim_values(::my_msgs::msg::Sim & msg)
  : msg_(msg)
  {}
  ::my_msgs::msg::Sim values(::my_msgs::msg::Sim::_values_type arg)
  {
    msg_.values = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_msgs::msg::Sim msg_;
};

class Init_Sim_id
{
public:
  Init_Sim_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Sim_values id(::my_msgs::msg::Sim::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_Sim_values(msg_);
  }

private:
  ::my_msgs::msg::Sim msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_msgs::msg::Sim>()
{
  return my_msgs::msg::builder::Init_Sim_id();
}

}  // namespace my_msgs

#endif  // MY_MSGS__MSG__DETAIL__SIM__BUILDER_HPP_
