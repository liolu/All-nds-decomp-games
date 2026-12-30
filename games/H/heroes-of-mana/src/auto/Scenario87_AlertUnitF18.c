#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 ObjSet(s32, s32, s32, s32);

void Scenario87_AlertUnitF18(void) {
    ObjSet(0xF18, 0xE, 0xD, 0);
    WaitSyncCounter(0x1E);
    ObjSet(0xF18, 0x23, 0xB8, 0);
    WaitSyncCounter(0x1E);
}
