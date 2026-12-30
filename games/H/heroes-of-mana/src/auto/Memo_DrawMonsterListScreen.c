#include "m2c.h"

s32 Memo_CopyMainOam(s32, s32);
s32 Memo_ClearOam();
s32 Memo_DrawAnimSprite(s32, s32, s32, s32);
u32 Memo_AddBarSprites(s32, s32, s32);
s32 Memo_IsButtonActive(s32);
s32 Memo_CaptureScreenToObjVram(s32 *, s32, u32);
s32 Memo_DrawScrollbar(s32 *);
s32 Memo_DrawHeaderTabs();
s32 Memo_DrawMonsterRows(u32);
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} RedrawFlags;
typedef struct {
    u8 pad[2736];
    RedrawFlags f;
} ListWork;
extern ListWork sMemoWork;
extern s32 sMemoMonsterList[];
extern M2C_UNK sMemoMonsterScroll;

void Memo_DrawMonsterListScreen(void) {
    u32 pendingFlag;
    u32 barShown;

    *(s32 *) &sMemoWork     = 1;
    ((s32 *) &sMemoWork)[2] = 1;
    Memo_ClearOam();
    Memo_DrawHeaderTabs();
    Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x47) + 0xF, 0);
    Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x48) + 0x11, 0);
    Memo_DrawAnimSprite(0xC, 0x2C, Memo_IsButtonActive(0x50) + 0x3E, 0);
    Memo_DrawAnimSprite(0xC, 0x44, Memo_IsButtonActive(0x51) + 0x40, 0);
    Memo_DrawAnimSprite(0xC, 0x5C, Memo_IsButtonActive(0x52) + 0x42, 0);
    Memo_DrawScrollbar(&sMemoMonsterScroll);
    barShown = GET_BITS(sMemoMonsterList[0xF14 / 4], 8, 1);
    if (barShown != 0) {
        Memo_AddBarSprites(0, 0x10, 0);
        barShown = Memo_AddBarSprites(0, 0xA0, 0x100);
    }
    Memo_DrawMonsterRows(barShown);
    Memo_CopyMainOam(0, 0x400);
    pendingFlag = sMemoWork.f.b;
    if (pendingFlag == 0) {
        return;
    }
    sMemoWork.f.b = 0;
    Memo_CaptureScreenToObjVram((s32 *) &sMemoWork, *(s32 *) &sMemoWork.f, pendingFlag);
}
