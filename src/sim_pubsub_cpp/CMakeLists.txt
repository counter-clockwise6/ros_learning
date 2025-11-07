cmake_minimum_required(VERSION 3.8)
project(sim_pubsub_cpp)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(my_msgs REQUIRED)  # 引入自定义消息包




# 自定义消息的依赖
add_executable(pub_msg src/pub_msg.cpp)
add_executable(sub_msg src/sub_msg.cpp)

ament_target_dependencies(pub_msg rclcpp my_msgs)
ament_target_dependencies(sub_msg rclcpp my_msgs)


install(TARGETS
  pub_msg
  sub_msg
  DESTINATION lib/${PROJECT_NAME}
)

# launch 文件安装makemake
install(
  DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)



# --------------------------------------------------

add_executable(publisher_cpp src/publisher.cpp)
ament_target_dependencies(publisher_cpp rclcpp std_msgs)


add_executable(subscriber_cpp src/subscriber.cpp)
ament_target_dependencies(subscriber_cpp rclcpp std_msgs)


install(TARGETS
  publisher_cpp
  subscriber_cpp
  DESTINATION lib/${PROJECT_NAME}
)


if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
