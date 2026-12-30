#include "m2c.h"

s32 DeleteItemOne(s32, s32);
s32 EquipItem(s32, s32);

void Scenario4_RemoveHeroGear(void) {
    EquipItem(6, -1);
    EquipItem(6, -2);
    EquipItem(6, -3);
    DeleteItemOne(0x3B, 1);
    DeleteItemOne(0xEC, 1);
    DeleteItemOne(0xE0, 1);
}
