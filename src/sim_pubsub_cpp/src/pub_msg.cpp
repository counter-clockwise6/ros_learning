#include <chrono>
#include <memory>
#include <rclcpp/rclcpp.hpp>
#include <my_msgs/msg/sim.hpp>   //引入自己的msg头文件

using namespace std::chrono_literals;

class MinimalPublisher : public rclcpp::Node
{
public:
  MinimalPublisher() : Node("pub_msg_node"), count_(0)
  {
    publisher_ = this->create_publisher<my_msgs::msg::Sim>("custom_msg", 10);  //使用自定义的msg类型
    timer_ = this->create_wall_timer(
      500ms, std::bind(&MinimalPublisher::timer_callback, this));
  }

private:
  void timer_callback()
  {
    auto message = my_msgs::msg::Sim();  //使用自定义的msg类型
    message.id = count_;
    message.values = 3.14 * count_; 
    RCLCPP_INFO(this->get_logger(), "Publishing: id = '%ld', values = '%f'", message.id, message.values);
    publisher_->publish(message);
    count_++;
  }
  rclcpp::TimerBase::SharedPtr timer_;
  rclcpp::Publisher<my_msgs::msg::Sim>::SharedPtr publisher_;
  size_t count_;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<MinimalPublisher>());
  rclcpp::shutdown();
  return 0;
}