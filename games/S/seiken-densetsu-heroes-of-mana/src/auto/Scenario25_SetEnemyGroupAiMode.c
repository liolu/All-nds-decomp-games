#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 GetUnitStatus(s32);

void Scenario25_SetEnemyGroupAiMode(s32 aiMode) {
    s32 i;
    s32 j;
    s32 k;

    i = 0;
    do {
        if (GetUnitStatus(i + 0xF0B) != 0) {
            ObjSet(i + 0xF0B, 0x19, aiMode, 0);
        }
        i += 1;
    } while (i < 3);
    j = 0;
    do {
        if (GetUnitStatus(j + 0xF11) != 0) {
            ObjSet(j + 0xF11, 0x19, aiMode, 0);
        }
        j += 1;
    } while (j < 2);
    k = 0;
    do {
        if (GetUnitStatus(k + 0xF17) != 0) {
            ObjSet(k + 0xF17, 0x19, aiMode, 0);
        }
        k += 1;
    } while (k < 0xA);
}
