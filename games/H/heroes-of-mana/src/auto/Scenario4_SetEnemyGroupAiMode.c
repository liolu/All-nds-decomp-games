#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 GetUnitStatus(s32);

void Scenario4_SetEnemyGroupAiMode(s32 aiMode) {
    s32 i;

    i = 0;
    do {
        if (GetUnitStatus(i + 0xF10) != 0) {
            ObjSet(i + 0xF10, 0x19, aiMode, 0);
        }
        i += 1;
    } while (i < 0x1A);
}
