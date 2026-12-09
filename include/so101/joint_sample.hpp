#pragma once

#include <array>

struct JointSample
{
    double t;
    std::array<double, 6> joints;
};
