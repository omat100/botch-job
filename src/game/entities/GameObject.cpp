#include "GameObject.hpp"

namespace game::entities{
    void GameObject::healthLost(short int damage){
        if(damage >= health){
            health = 0;
            alive = false;
            return;
        }
        health -= damage;
    }
}
