#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario85_ResetHero10Equipment(void) {
    s32 *obj;
    u32 flags;

    if ((s32) gBattle->storyProgress >= 6) {
        return;
    }
    EquipItem(0xA, -1);
    EquipItem(0xA, -2);
    EquipItem(0xA, -3);
    obj   = (u8 *) gBattle;
    flags = M2C_FIELD(obj, u32 *, 0x8C) & 0x800000;
    if (M2C_FIELD(obj, s32 *, 0x90) != 5) {
        return;
    }
    if (flags == 0x800000) {
        return;
    }
    EquipItem(0xA, 3);
    EquipItem(0xA, 0x9D);
}
