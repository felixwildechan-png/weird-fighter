#ifndef WEIRD_H
#define WEIRD_H

#include "structs.h"

/// Make a jump that has just started floatier. Call right after `setup_mvxy_data`.
void Weird_AdjustJump(WORK* wk);

/// Adjust the damage a player is about to take
s16 Weird_AdjustDamage(const WORK* target, s16 damage);

#endif
