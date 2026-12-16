#pragma once

#include "Enemy.hpp"
#include "EnemyStatus.hpp"
#include <vector>
#include <memory>
namespace ai {
    // This is a singleton
    // This is needed cause we will only load one sector when its made ready
    class EnemyManager {
        private:
            EnemyStatus status;
            std::vector<std::unique_ptr<Enemy>> enemyGroup;
            EnemyManager()
            : status(EnemyStatus::NotSearching) {}

        public:
            EnemyManager(const EnemyManager&) = delete;
            EnemyManager& operator=(const EnemyManager&) = delete;

            static EnemyManager& getEnemyManager() {
                static EnemyManager instance;
                return instance;
            }
            void reset();
            void changeStatus(EnemyStatus status){ this->status = status; }
            EnemyStatus getStatus() { return status; }

            void addEnemy(std::unique_ptr<Enemy> enemy);
            void update() {} // this will be written later
    };

}
