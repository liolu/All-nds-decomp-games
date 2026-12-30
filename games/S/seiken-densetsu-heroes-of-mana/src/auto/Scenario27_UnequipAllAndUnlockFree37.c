#include "m2c.h"

s32 EquipItem(s32, s32);
s32 EquipSeirei(s32, s32);
s32 GetGameLevelMode();
s32 SetFreeScenarioOnOff(s32, s32);

void Scenario27_UnequipAllAndUnlockFree37(void) {
    s32 charNo;

    charNo = 0;
    do {
        EquipItem(charNo, -1);
        EquipItem(charNo, -2);
        EquipItem(charNo, -3);
        EquipSeirei(charNo, -1);
        charNo += 1;
    } while (charNo < 0xB);
    if (GetGameLevelMode() != 1) {
        return;
    }
    SetFreeScenarioOnOff(0x25, 1);
}
