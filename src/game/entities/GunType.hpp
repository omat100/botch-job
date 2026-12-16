#pragma once

#include "BulletType.hpp"
namespace game::entities {
    struct GunType {
        game::entities::BulletType bulletType;
        float fireRate;
        short int bullets;
        short int damageCaused;
        float reloadTime;
    };

    constexpr GunType NoGun{
        BulletType::None, 0.f, 0, 0, 0.f
    };

    constexpr GunType Pistol{
        BulletType::SingleShot, 3.f, 9, 5, 5.f
    };

    constexpr GunType Shotgun{
        BulletType::WideShot, 2.f, 8, 15, 8.f
    };
    // enum class GunType {
    //     NoGun,
    //     Pistol,
    //     Shotgun,
    //     Smg,
    //     Sniper
    // };
}
