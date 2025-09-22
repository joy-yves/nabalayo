#include <iostream>
#include <unordered_map>
#include <set>
#include <vector>
#include <string>
using namespace std;

class FoodRatings {
    unordered_map<string, string> foodToCuisine;
    unordered_map<string, int> foodToRating;
    unordered_map<string, set<pair<int, string>>> cuisineFoods;

public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i = 0; i < foods.size(); i++) {
            foodToCuisine[foods[i]] = cuisines[i];
            foodToRating[foods[i]] = ratings[i];
            cuisineFoods[cuisines[i]].insert({-ratings[i], foods[i]});
        }
    }

    void changeRating(string food, int newRating) {
        string cuisine = foodToCuisine[food];
        int oldRating = foodToRating[food];
        cuisineFoods[cuisine].erase({-oldRating, food});
        foodToRating[food] = newRating;
        cuisineFoods[cuisine].insert({-newRating, food});
    }

    string highestRated(string cuisine) {
        return cuisineFoods[cuisine].begin()->second;
    }
};

int main() {
    vector<string> foods = {"burger", "pizza", "sushi"};
    vector<string> cuisines = {"american", "italian", "japanese"};
    vector<int> ratings = {4, 5, 3};

    FoodRatings system(foods, cuisines, ratings);

    cout << "Highest rated italian food: " << system.highestRated("italian") << endl;
    cout << "Changing pizza rating to 1..." << endl;
    system.changeRating("pizza", 1);
    cout << "Highest rated italian food: " << system.highestRated("italian") << endl;

    return 0;
}