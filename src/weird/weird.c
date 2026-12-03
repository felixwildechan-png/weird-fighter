/**
 * @file weird.c
 * Weird Fighter gameplay rules. Every rule is off unless enabled in the config file.
 */

#include "weird/weird.h"
#include "port/config/config.h"

// Percentage of normal gravity. Lower values give higher, longer jumps.
#define LOW_GRAVITY_PERCENT 60
#define DAMAGE_MULTIPLIER 2

void Weird_AdjustJump(WORK* wk) {
    if (Config_GetBool(CFG_WEIRD_LOW_GRAVITY)) {
        wk->mvxy.d[1].sp = (wk->mvxy.d[1].sp * LOW_GRAVITY_PERCENT) / 100;
    }
}

s16 Weird_AdjustDamage(const WORK* target, s16 damage) {
    // work_id 1 is a player. Leave projectiles and bonus stage objects alone.
    if (target->work_id == 1 && Config_GetBool(CFG_WEIRD_DOUBLE_DAMAGE)) {
        return damage * DAMAGE_MULTIPLIER;
    }

    return damage;
}
