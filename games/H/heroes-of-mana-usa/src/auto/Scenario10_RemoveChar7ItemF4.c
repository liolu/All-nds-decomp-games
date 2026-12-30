#include "m2c.h"

s32 DeleteItemOne(s32, s32);
s32 EquipItem(s32, s32);

void Scenario10_RemoveChar7ItemF4(void) {
    EquipItem(7, -1);
    DeleteItemOne(0xF4, 1);
}
