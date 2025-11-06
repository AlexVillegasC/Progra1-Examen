#pragma once

#include <string>
#include <vector>
#include <iostream>

class Pizza {
public:
    // Constructor
    Pizza() {
    }

    // Función para agregar un ingrediente
    void AddIngredient(const std::string& ingredient) {
        ingredients_.push_back(ingredient);
        std::cout << "(Added " << ingredient << " to Pizza Object)" << std::endl;
    }

    // Función para obtener la lista de ingredientes
    const std::vector<std::string>& GetIngredients() const {
        return ingredients_;
    }

private:
    std::vector<std::string> ingredients_;
};
