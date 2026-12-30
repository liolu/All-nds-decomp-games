#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario68_ResetHeroEquipment(void) {
    s32 val;
    s32 flags;

    if ((s32) gBattle->storyProgress < 5) {
        EquipItem(9, -1);
        EquipItem(9, -2);
        EquipItem(9, -3);
        flags = gBattle->scriptFlags & 0x800000;
        val   = gBattle->storyProgress;
        if ((val == 4) && (flags != 0x800000)) {
            EquipItem(9, 0x9D);
        }
    }
    if ((s32) gBattle->storyProgress >= 6) {
        return;
    }
    EquipItem(0xA, -1);
    EquipItem(0xA, -2);
    EquipItem(0xA, -3);
    flags = gBattle->scriptFlags & 0x800000;
    val   = gBattle->storyProgress;
    if (val != 5) {
        return;
    }
    if (flags == 0x800000) {
        return;
    }
    EquipItem(0xA, 3);
    EquipItem(0xA, 0x9D);
}