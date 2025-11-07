#include <memory>
#include <rclcpp/rclcpp.hpp>
#include <my_msgs/msg/sim.hpp>

class MinimalSubscriber : public rclcpp::Node
{
public:
  MinimalSubscriber() : Node("sub_msg_node")
  {
    subscription_ = this->create_subscription<my_msgs::msg::Sim>(
      "custom_msg", 10,
      [this](const my_msgs::msg::Sim::SharedPtr msg) {
        RCLCPP_INFO(this->get_logger(), "I heard: id = '%ld', values = '%f'", msg->id, msg->values);
      });
  }

private:
  rclcpp::Subscription<my_msgs::msg::Sim>::SharedPtr subscription_;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<MinimalSubscriber>());
  rclcpp::shutdown();
  return 0;
}