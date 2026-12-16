#include "EnemyManager.hpp"
#include "EnemyStatus.hpp"
void ai::EnemyManager::reset() {
    status = EnemyStatus::NotSearching;
    enemyGroup.clear();
}
void ai::EnemyManager::addEnemy(std::unique_ptr<Enemy> enemy) {
    enemyGroup.push_back(std::move(enemy));
}
