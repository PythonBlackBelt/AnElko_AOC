#include <array>
#include <cstddef>
#include <fstream>
#include <list>
#include <set>
#include <print>
#include <utility>

int main(){
    std::ifstream file ("./inputs/day1.txt");

    if (!file.is_open()){
        return 1;
    }
    
    std::array<unsigned int, 1000uz> bucket;
    std::set<unsigned int> unique;

    for (int number; file >> number;){
        ++bucket[number];
        unique.insert(number);
    }

    file.close();

    std::list<std::pair<unsigned int, unsigned int>> pairs;
    for (unsigned int num : unique){
        // std::println("Number: {}, Count: {}", num, bucket[num]);
        pairs.push_back(std::make_pair(bucket[num], num));
    }
    pairs.sort();

    auto frontIt = pairs.begin();
    auto backIt = (--pairs.end());

    unsigned int topThree = 1;
    unsigned int bottomThree = 1;
    for(size_t i = 0; i < 3; ++i){
        bottomThree *= (frontIt++)->second;
        topThree *= (backIt--)->second;
    }

    std::println ("Part One: {}", topThree);
    std::println ("Part Two: {}", bottomThree);
}