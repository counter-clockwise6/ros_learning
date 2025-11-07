import launch
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        # 启动 cpp_publisher 节点
        Node(
            package='sim_pubsub_cpp',  # 包名
            executable='pub_msg',  # 可执行文件名（即在 CMakeLists.txt 中指定的节点名）
            name='pub_msg_node',  # 节点名称
            output='screen',  # 输出到终端
            parameters=[]  # 如果有参数需要传递，可以在此处添加
        )
        ,
        # 启动 cpp_subscriber 节点
        Node(
            package='sim_pubsub_cpp',  # 包名
            executable='sub_msg',  # 可执行文件名（即在 CMakeLists.txt 中指定的节点名）
            name='sub_msg_node',  # 节点名称
            output='screen',  # 输出到终端
            parameters=[]  # 如果有参数需要传递，可以在此处添加
        )
    ])


