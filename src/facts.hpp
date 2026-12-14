
#pragma once

#include <string>
#include <vector>
#include <random>

namespace gd_facts {

inline const std::vector<std::string> FACTS = {
    "Geometry Dash was released in 2013!",
    "RobTop's real name is Robert Topala",
    "Geometry Dash originally launched on mobile devices before PCs",
    "Place Holder"
};

inline std::string getRandomFact() {
    static std::mt19937 rng(std::random_device{}());

    std::uniform_int_distribution<size_t> dist(
        0, FACTS.size() - 1
    );

    return FACTS[dist(rng)];
}

}

