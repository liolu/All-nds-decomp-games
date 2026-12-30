#include "m2c.h"

s32 Event_MakeTextKeyFlat(s32 *, s32);
s32 Event_OpenMessageBox(s32, s32, s32, s32, s32, s32, s32 *, s32, s32);

void Event_ShowMessage(s32 col, s32 row, s32 textNo, s32 colorMode, s32 flags) {
    u8 textKey[20];

    Event_MakeTextKeyFlat(textKey, 3);
    Event_OpenMessageBox(4, col, row, textNo, colorMode, flags, textKey, 0, 0);
}
