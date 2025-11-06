#pragma once
#include <vector>
#include <string>
#include "TomatoesRepository.h"
#include "IngredientSelector.h"
#include "MeatRepository.h"

class PizzaBuilder {
public:
    PizzaBuilder();

    void BuildPizza();
    void DisplayFinalPizza() const;
   
private:

    void SelectTomatoes();
   // void SelectCheese();
    //void SelectHerb();
    void SelectMeat();

    TomatoesRepository tomatoRepo_;
	MeatRepository meatRepo_;
    std::vector<std::string> selectedIngredients_;



    const std::vector<std::string> availableTomatoes_ = {"Cherry", "Roma", "Beefsteak", "Heirloom", "Grape"};
    const std::vector<std::string> availableMeat_ = { "Pepperoni", "Bacon", "Chicken", "Shrimp", "Mignon", "Ham", "Sausage", "Prosciutto"};



   
};