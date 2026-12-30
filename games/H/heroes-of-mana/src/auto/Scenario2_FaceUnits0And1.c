#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 TG_objLookObj_withRelay(s32, s32);

void Scenario2_FaceUnits0And1(void) {
    TG_objLookObj_withRelay(0, 1);
    WaitSyncCounter(0x10);
    TG_objLookObj_withRelay(1, 0);
}
