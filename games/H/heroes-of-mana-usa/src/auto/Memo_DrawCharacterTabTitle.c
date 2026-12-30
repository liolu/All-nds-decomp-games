#include "m2c.h"
#include "ov117_state.h"

s32 Memo_DrawTextBg0C(s32, s32, s32, s32, s32, s32);
extern MemoWork sMemoWork;

void Memo_DrawCharacterTabTitle(s32 unused) {
    sMemoWork.bgTileMain  = 0x228;
    sMemoWork.objTileMain = 0x530;
    Memo_DrawTextBg0C(2, unused + 2, 0x24, 0, 0, 0xC);
}
