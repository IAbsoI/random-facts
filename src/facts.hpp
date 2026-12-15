
#pragma once

#include <string>
#include <vector>
#include <random>

namespace gd_facts {

inline const std::vector<std::string> FACTS = {
    "Geometry Dash was released in 2013!",
    "RobTop's real name is Robert Topala",
    "Geometry Dash originally launched on mobile devices before PCs",
    "Skeletal Shenanigans by YoReid is the most downloaded Medium Demon.",
    "After the 1 millionth list ID was botted, RobTop deleted it and changed the closest list to have the ID instead.",
    "Khorne is the 10000th rated demon in Geometry Dash!",
    "A list named Pianist Dreams was rated twice in under a month. Once on December 28th, 2025, and again on January 25th, 2026.  ",
    "When Geometry Dash first released, the default color for all color triggers was #F4FFFF. It was later changed to #FFFFFF in Update 1.7.",
    "In Update 1.7, the difficulty of Electroman Adventures was raised from Harder to Insane.",
    "'chill out' by TheRealDarnoc is the first rated level of the game.",
    "The user ZelLink created two identical levels, both named 'RAINBOW orange', and both are rated.",
    "If you type '16' on the user search, it will show RobTop's profile.",
    "Some songs that have been removed from Newgrounds are still avaiable on the game.",
    "There are rated levels in the game that appear as 'Tiny' due to a bug.",
    "'Midnight Sun' by roWEY (Insane Demon) its the hardest rated level that still has a secret way..",
    "'Firework' by cherryteam got top 1 for only 19 seconds on pointercrate demonlist.",
    "The first level ever published to the server is '1st level' by real storm.",
    "The user Akunakunn got 4 extreme demons rated in a row.",
    "'Robotic Nightmares' by ViPRiN got rated after 45 seconds from release",
    "The most disliked Extreme Demon in the game is 'SL80' by mbedsun.",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    "",
    ""
};

inline std::string getRandomFact() {
    static std::mt19937 rng(std::random_device{}());

    std::uniform_int_distribution<size_t> dist(
        0, FACTS.size() - 1
    );

    return FACTS[dist(rng)];
}

}

