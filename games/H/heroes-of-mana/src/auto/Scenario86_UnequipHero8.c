#include "game_state.h"
#include "m2c.h"

s32 EquipItem(s32, s32);

void Scenario86_UnequipHero8(void) {
    if ((s32) gBattle->storyProgress >= 5) {
        return;
    }
    EquipItem(8, -1);
    EquipItem(8, -2);
    EquipItem(8, -3);
}
