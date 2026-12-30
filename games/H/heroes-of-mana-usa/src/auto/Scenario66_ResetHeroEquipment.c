#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario66_ResetHeroEquipment(void) {
    s32 *obj;
    u32 flags;

    if ((s32) gBattle->storyProgress >= 4) {
        return;
    }
    EquipItem(6, -1);
    EquipItem(6, -2);
    EquipItem(6, -3);
    obj   = (u8 *) gBattle;
    flags = M2C_FIELD(obj, u32 *, 0x8C) & 0x800000;
    if (M2C_FIELD(obj, s32 *, 0x90) != 3) {
        return;
    }
    if (flags == 0x800000) {
        return;
    }
    EquipItem(6, 0x3B);
    EquipItem(6, 0xEC);
    EquipItem(6, 0xE0);
}
