#include "m2c.h"

s32 DeleteItemOne(s32, s32);
s32 EquipItem(s32, s32);

void Scenario9_RemoveEquippedItemF4(void) {
    EquipItem(5, -1);
    EquipItem(7, -1);
    DeleteItemOne(0xF4, 2);
}
