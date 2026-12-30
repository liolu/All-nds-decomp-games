/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void TG_deadMotionForEvent(void *charNo) {

    WaitSyncCounter(8);
    ObjSet(charNo, 0xE, 7, 0);
    WaitSyncCounter(0x10);
    ObjSet(charNo, 0xE, 9, 0);
    ObjSet(charNo, 0x1B, 1, 0);
    Routine_SoundEffect(0x6C);
    WaitSyncCounter(0x10);
    ObjSet(charNo, 0x15, 1, 0);
}
