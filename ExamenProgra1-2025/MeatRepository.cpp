#include "MeatRepository.h"
#include <stdexcept>

MeatRepository::MeatRepository() {
    auto data = DataLoader::LoadFromFile("Meat.txt");
    data_ = std::move(data);
}

int MeatRepository::GetAvailableQuantity(const std::string& meatType) const {
    auto it = data_.find(meatType);
    if (it == data_.end()) {
        throw std::invalid_argument("Unknown meat type: " + meatType);
    }
    return std::stoi(it->second[0]);
}

void MeatRepository::UpdateQuantity(const std::string& meatType, int newQuantity) {
    auto it = data_.find(meatType);
    if (it == data_.end()) {
        throw std::invalid_argument("Unknown meat type: " + meatType);
    }
    it->second[0] = std::to_string(newQuantity);
}