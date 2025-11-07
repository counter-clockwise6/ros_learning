import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/senad/WORK_SPACE/ros_learn_ws/install/sim_pubsub_py'
