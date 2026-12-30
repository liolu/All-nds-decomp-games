#include "m2c.h"

s32 Sally_MapHeroType60To1(s32 unitType) {
    s32 heroType;

    heroType = unitType;
    if (heroType == 0x3C) {
        heroType = 1;
    }
    return heroType;
}
