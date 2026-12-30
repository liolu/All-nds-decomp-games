#include "m2c.h"

s32 WaitSyncCounter(s32);
s32 Routine_MessageRect(s32, s32, s32, s32);
s32 MessagePutAndWait(s32);
s32 MTG_BecomeDarkScreen();
s32 MTG_ReturnDarkScreen();

void Scenario2_ShowDarkScreenMessage(s32 messageNo, s32 x, s32 y) {
    WaitSyncCounter(0xA);
    Routine_MessageRect(x, y, 0x1C, 8);
    MTG_BecomeDarkScreen();
    MessagePutAndWait(messageNo);
    MTG_ReturnDarkScreen();
}
