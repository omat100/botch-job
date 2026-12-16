#include "bullet.hpp"
#include "../../engine/math/Ray.hpp"

namespace physics::bullet {
    Hit shoot(const game::entities::GunType& gunType, const math::Transform& transform,
              const std::vector<game::entities::GameObject*>& targets){
        if(gunType.bulletType == game::entities::BulletType::None) return {};
        math::Vector3 direction = math::rotateVector(transform.rotation, math::Vector3{0.f, 0.f, 1.f});
        float range;
        switch (gunType.bulletType) {
            case game::entities::BulletType::SingleShot: {
                range = 12.f;
                break;
            }
            case game::entities::BulletType::LongShot: {
                range = 20.f;
                break;
            }
            case game::entities::BulletType::WideShot: {
                range = 10.f;
                break;
            }
            default: {
                range = 0;
            }
        }

        math::Ray ray = math::createRay(transform.position, direction);

        Hit hit;
        hit.distance = range;
        for (game::entities::GameObject* target : targets) {
            if (!target || !target->isAlive()) continue;

            float distance;
            if (math::intersectsRay(target->getBoundingBox(), ray.origin, ray.direction, hit.distance, distance)
                && distance <= hit.distance) {
                hit.object = target;
                hit.distance = distance;
                hit.point = math::pointOnRay(ray, distance);
            }
        }

        if (hit.hit()) hit.object->healthLost(gunType.damageCaused);
        return hit;
    }
}
