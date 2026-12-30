#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario81_ResetHeroEquipment(void) {
    s32 progress;
    s32 clearBit;

    clearBit = gBattle->scriptFlags & 0x800000;
    if ((s32) gBattle->storyProgress < 9) {
        EquipItem(5, -1);
        EquipItem(5, -2);
        EquipItem(5, -3);
        if ((gBattle->storyProgress == 8) && (clearBit != 0x800000)) {
            EquipItem(5, 0xF4);
            EquipItem(5, 0x4E);
            EquipItem(5, 0x9E);
        }
    }
    if ((s32) gBattle->storyProgress >= 0xB) {
        return;
    }
    EquipItem(7, -1);
    EquipItem(7, -2);
    EquipItem(7, -3);
    progress = gBattle->storyProgress;
    if ((progress == 0xA) && (clearBit != 0x800000)) {
        EquipItem(7, 0xF4);
        EquipItem(7, 0x53);
        EquipItem(7, 0xA0);
        return;
    }
    if ((u32) (progress - 8) > 1U) {
        return;
    }
    if (clearBit == 0x800000) {
        return;
    }
    EquipItem(7, 0xF4);
}
