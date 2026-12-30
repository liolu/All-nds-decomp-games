#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario72_ResetHeroEquipment(void) {
    s32 progress;
    s32 clearBit;

    clearBit = gBattle->scriptFlags & 0x800000;
    if ((s32) gBattle->storyProgress < 4) {
        EquipItem(6, -1);
        EquipItem(6, -2);
        EquipItem(6, -3);
        if ((gBattle->storyProgress == 3) && (clearBit != 0x800000)) {
            EquipItem(6, 0x3B);
            EquipItem(6, 0xEC);
            EquipItem(6, 0xE0);
        }
    }
    if ((s32) gBattle->storyProgress < 5) {
        EquipItem(8, -1);
        EquipItem(8, -2);
        EquipItem(8, -3);
    }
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
