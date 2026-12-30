#include "m2c.h"
#include "ov117_state.h"

s32 Memo_CopySubOam(s32, s32);
s32 Memo_ClearOam();
s32 Memo_DrawAnimSprite(s32, s32, s32, s32);
extern MemoWork sMemoWork;

void Memo_DrawEmptySubScreen(void) {
    sMemoWork.bgTileSub  = 1;
    sMemoWork.objTileSub = 1;
    Memo_ClearOam();
    if (sMemoWork.screensSwapped != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    Memo_CopySubOam(0, 0x400);
}
