from setuptools import find_packages, setup

package_name = 'sim_pubsub_py'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='senad',
    maintainer_email='senad@todo.todo',
    description='TODO: Package description',
    license='TODO: License declaration',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [ 'publisher_py = sim_pubsub_py.publisher:main',
                             'subscriber_py = sim_pubsub_py.subscriber:main',

                            'pub_service_py = sim_pubsub_py.pub_service:main',
                            'sub_service_py = sim_pubsub_py.sub_service:main'
        ],
    },
)
