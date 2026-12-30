#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 ObjSet(s32, s32, s32, s32);
s32 TG_objLookObj_withRelay(s32, s32);

void Scenario2_MoveInEventUnit(s32 charNo) {
    s32 z;

    if (charNo == 3) {
        z = 0x16;
    } else if (charNo == 4) {
        z = 0x13;
    } else {
        z = 0x15;
    }
    ObjSet(charNo, 7, 5, z);
    ObjSet(charNo, 1, 0x190, 0);
    ObjSet(charNo, 0xB, 9, 0);
    CameraMoveAndWait(0x3C, 1, charNo, 0, -1, -1, -1);
    TG_objLookObj_withRelay(0, charNo);
    WaitSyncCounter(4);
    TG_objLookObj_withRelay(1, charNo);
}
