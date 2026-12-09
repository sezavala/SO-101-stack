# so101-stack

A C++ and ROS 2 software stack for the SO-101 robot arm: reading joint data, checking it for faults, streaming it over the network, and stopping the arm safely when the link drops.

## Step 1: Joint sample (current)

The first building block is `JointSample`, the data type every later part of the stack uses: one reading of the arm at time `t`, holding the positions of its 6 joints (shoulder_pan, shoulder_lift, elbow_flex, wrist_flex, wrist_roll, gripper).

`joint_sampler` creates one sample with random joint angles (-180 to 180 degrees) and prints it. This step sets up the project structure and the CMake build the rest of the stack grows from.

## Layout

```
include/so101/joint_sample.hpp   JointSample struct
src/main.cpp                     makes a random sample and prints it
CMakeLists.txt                   C++17 build, warnings on (-Wall -Wextra)
```

## Build and run

Needs CMake 3.16+ and a C++17 compiler.

```bash
cmake -S . -B build
cmake --build build
./build/joint_sampler
```

## Roadmap

- [x] CMake project + `JointSample`
- [ ] Parse CSV joint logs, with GoogleTest
- [ ] Frozen-joint and spike checks
- [ ] Threads, ring buffer, UDP sender/receiver, link watchdog
- [ ] CI with sanitizers
- [ ] rclcpp node that drives the real SO-101 arm
- [ ] Watchdog stops the arm when the link drops (tested with tc netem)
- [ ] Episode logger feeding Robot Data Doctor
