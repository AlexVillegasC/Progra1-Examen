#pragma once
#include "Pizza.h"
#include <vector>
#include <string>
#include "TomatoesRepository.h"
#include "IngredientSelector.h"
#include "MeatsRepository.h" 

class PizzaBuilder {
public:
    PizzaBuilder();
    void BuildPizza();
    void DisplayFinalPizza() const;

private:
    void SelectTomatoes();
    void SelectCheese();
    void SelectHerb();
    void SelectMeat(); 

    Pizza pizza_;
    std::vector<std::string> selectedIngredients_;

    
    TomatoesRepository tomatoRepo_;
    std::vector<std::string> availableTomatoes_ = { "Roma", "Cherry", "Heirloom" };

    
    MeatsRepository meatsRepo_;
    std::vector<std::string> availableMeats_ = {
        "Pepperoni", "Bacon", "Chicken", "Shrimp",
        "Mignon", "Ham", "Sausage", "Prosciutto"
    };
};