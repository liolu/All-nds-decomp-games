#include "game_state.h"
#include "m2c.h"

s32 UnitLogic_Skill79_ByHpThresholds(Unit *unit) {
    s32 hpPercent;

    hpPercent = unit->status->hp * 100 / unit->status->maxHp;
    if (hpPercent > 0x4B) {
        return 0;
    }
    if ((hpPercent <= 0x4B) && (hpPercent > 0x32)) {
        if ((gBattle->scriptFlags & 0x40000) != 0x40000) {
            gBattle->scriptFlags |= 0x8000;
        }
    } else if ((hpPercent <= 0x32) && (hpPercent > 0x19)) {
        if ((gBattle->scriptFlags & 0x80000) != 0x80000) {
            gBattle->scriptFlags |= 0x10000;
        }
    } else if (hpPercent <= 0x19) {
        if ((gBattle->scriptFlags & 0x100000) != 0x100000) {
            gBattle->scriptFlags |= 0x20000;
        }
    }
    if ((gBattle->scriptFlags & 0x8000) == 0x8000) {
        gBattle->scriptFlags |= 0x40000;
        gBattle->scriptFlags ^= 0x8000;
        return 1;
    }
    if ((gBattle->scriptFlags & 0x10000) == 0x10000) {
        gBattle->scriptFlags |= 0x80000;
        gBattle->scriptFlags ^= 0x10000;
        return 1;
    }
    if ((gBattle->scriptFlags & 0x20000) != 0x20000) {
        return 0;
    }
    gBattle->scriptFlags |= 0x100000;
    gBattle->scriptFlags ^= 0x20000;
    return 1;
}
