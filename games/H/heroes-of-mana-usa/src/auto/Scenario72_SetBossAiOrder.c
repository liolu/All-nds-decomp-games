#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 GetUnitStatus(s32);

void Scenario72_SetBossAiOrder(s32 order) {
    if (GetUnitStatus(0xF00) == 0) {
        return;
    }
    ObjSet(0xF00, 0x19, order, 0);
}
