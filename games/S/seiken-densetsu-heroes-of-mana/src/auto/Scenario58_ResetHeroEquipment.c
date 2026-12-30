#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario58_ResetHeroEquipment(void) {
    s32 eventFlag;
    s32 level;

    if ((s32) gBattle->storyProgress >= 0xB) {
        return;
    }
    EquipItem(7, -1);
    EquipItem(7, -2);
    EquipItem(7, -3);
    eventFlag = gBattle->scriptFlags & 0x800000;
    level     = gBattle->storyProgress;
    if ((level == 0xA) && (eventFlag != 0x800000)) {
        EquipItem(7, 0xF4);
        EquipItem(7, 0x53);
        EquipItem(7, 0xA0);
        return;
    }
    if ((u32) (level - 8) > 1U) {
        return;
    }
    if (eventFlag == 0x800000) {
        return;
    }
    EquipItem(7, 0xF4);
}
