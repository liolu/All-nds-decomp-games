#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 GetUnitStatus(s32);

void Scenario10_SetEnemyGroupAiMode(s32 aiMode) {
    s32 i;

    i = 0;
    do {
        if (GetUnitStatus(i + 0xF0E) != 0) {
            ObjSet(i + 0xF0E, 0x19, aiMode, 0);
        }
        i += 1;
    } while (i < 0x12);
}
