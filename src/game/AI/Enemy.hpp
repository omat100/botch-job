#include "../entities/Enemy.hpp"

namespace ai {
    class Enemy {
        private:
            game::entities::Enemy& entity;

        public:
            explicit Enemy(game::entities::Enemy& entity)
                : entity(entity) {}

            void update();
    };
}
