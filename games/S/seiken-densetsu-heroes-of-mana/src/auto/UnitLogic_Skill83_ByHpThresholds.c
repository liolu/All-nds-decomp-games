/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

s32 GetRnd(void);

s32 UnitLogic_Skill83_ByHpThresholds(Unit *unit) {
    s32 hpPercent;
    s32 flags;

    hpPercent = unit->status->hp * 100 / unit->status->maxHp;
    if (hpPercent > 80) {
        return 0;
    }
    if (hpPercent <= 80 && hpPercent > 60) {
        if ((gBattle->scriptFlags & 0x40000) != 0x40000) {
            gBattle->scriptFlags |= 0x8000;
        }
    } else if (hpPercent <= 60 && hpPercent > 40) {
        if ((gBattle->scriptFlags & 0x80000) != 0x80000) {
            gBattle->scriptFlags |= 0x10000;
        }
    } else if (hpPercent <= 40 && hpPercent > 10) {
        if ((gBattle->scriptFlags & 0x100000) != 0x100000) {
            gBattle->scriptFlags |= 0x20000;
        }
    } else if (hpPercent <= 10) {
        if (GetRnd() % 100 < 20) {
            return 1;
        }
    }
    flags = gBattle->scriptFlags;
    if ((flags & 0x8000) == 0x8000) {
        gBattle->scriptFlags = flags | 0x40000;
        gBattle->scriptFlags ^= 0x8000;
        return 1;
    }
    if ((flags & 0x10000) == 0x10000) {
        gBattle->scriptFlags = flags | 0x80000;
        gBattle->scriptFlags ^= 0x10000;
        return 1;
    }
    if ((flags & 0x20000) != 0x20000) {
        return 0;
    }
    gBattle->scriptFlags = flags | 0x100000;
    gBattle->scriptFlags ^= 0x20000;
    return 1;
}
