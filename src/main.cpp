#include <cmath>
#include <iostream>
#include <random>

#include "so101/joint_sample.hpp"

int main()
{
    JointSample ex;

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> joint_dist(-180.0, 180.0);
    std::uniform_real_distribution<double> t_dist(0.0, 1.0);

    for (int i = 0; i < 6; i++)
    {
        double rounded = std::round(joint_dist(gen) * 10.0) / 10.0;
        ex.joints[i] = rounded;
    }

    ex.t = std::round(t_dist(gen) * 100.0) / 100.0;

    std::cout << "Joint Sample:\n"
              << "TimeStamp: " << ex.t << "\n"
              << "Joints: ";
    for (const auto &num : ex.joints)
    {
        std::cout << num << " ";
    }
    std::cout << "\n";

    return 0;
}
