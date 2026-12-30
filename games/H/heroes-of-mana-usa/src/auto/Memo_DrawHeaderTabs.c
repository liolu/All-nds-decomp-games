#include "m2c.h"
#include "ov117_state.h"

s32 Memo_DrawAnimSprite(s32, s32, s32, s32);
s32 Memo_IsButtonActive(s32);
extern MemoWork sMemoWork;

void Memo_DrawHeaderTabs(void) {
    if (sMemoWork.screensSwapped == 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    Memo_DrawAnimSprite(0x58, 0x18, 0x53, 1);
    Memo_DrawAnimSprite(0x6C, 0x14, Memo_IsButtonActive(0) + 1, 1);
    Memo_DrawAnimSprite(0x84, 0x14, Memo_IsButtonActive(1) + 3, 1);
    Memo_DrawAnimSprite(0x9C, 0x14, Memo_IsButtonActive(2) + 5, 1);
    Memo_DrawAnimSprite(0xB4, 0x14, Memo_IsButtonActive(3) + 7, 1);
    Memo_DrawAnimSprite(0xD4, 0x14, Memo_IsButtonActive(4) + 0x3C, 1);
}
