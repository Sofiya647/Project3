#include <list>
#include <map>
#include <stdexcept>

int mostFrequent(const std::list<int>& lst) {
    if (lst.empty()) {
        throw std::invalid_argument("List is empty");
    }

    std::map<int, int> frequency; 
    
    for (int value : lst) {
        frequency[value]++; 
    }

    
    int mostFrequentValue = 0; 
    int maxCount = 0;

    for (const auto& pair : frequency) {
        if (pair.second > maxCount) {
            maxCount = pair.second;
            mostFrequentValue = pair.first;
        }
    }

    return mostFrequentValue;
}