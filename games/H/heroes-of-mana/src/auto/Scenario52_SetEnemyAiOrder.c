#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 GetUnitStatus(s32);

void Scenario52_SetEnemyAiOrder(s32 aiOrder) {
    s32 i;

    i = 0;
    do {
        if (GetUnitStatus(i + 0xF06) != 0) {
            ObjSet(i + 0xF06, 0x19, aiOrder, 0);
        }
        i += 1;
    } while (i < 0x19);
}
