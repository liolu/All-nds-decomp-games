#include "m2c.h"

s32 Memo_CopyMainOam(s32, s32);
s32 Memo_ClearOam();
s32 Memo_DrawAnimSprite(s32, s32, s32, s32);
u32 Memo_AddBarSprites(s32, s32, s32);
s32 Memo_IsButtonActive(s32);
s32 Memo_CaptureScreenToObjVram(s32 *, s32, u32);
s32 Memo_DrawScrollbar(s32 *);
s32 Memo_DrawHeaderTabs();
s32 Memo_DrawTopicRows(u32);
extern s32 sMemoTopicList[];
extern M2C_UNK sMemoTopicScroll;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} RedrawFlags;
typedef struct {
    u8 pad[0xaac];
    RedrawFlags f;
} ListWork;
extern ListWork sMemoWork;

void Memo_DrawTopicListScreen(void) {
    u32 pendingFlag;
    u32 barShown;

    *(s32 *) &sMemoWork     = 1;
    ((s32 *) &sMemoWork)[2] = 1;
    Memo_ClearOam();
    Memo_DrawHeaderTabs();
    Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x38) + 0xF, 0);
    Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x39) + 0x11, 0);
    Memo_DrawAnimSprite(0xC, 0x2C, Memo_IsButtonActive(0x44) + 0x3E, 0);
    Memo_DrawAnimSprite(0xC, 0x44, Memo_IsButtonActive(0x45) + 0x40, 0);
    Memo_DrawAnimSprite(0xC, 0x5C, Memo_IsButtonActive(0x46) + 0x42, 0);
    Memo_DrawScrollbar(&sMemoTopicScroll);
    barShown = GET_BITS(sMemoTopicList[0x654 / 4], 8, 1);
    if (barShown != 0) {
        Memo_AddBarSprites(0, 0x10, 0);
        barShown = Memo_AddBarSprites(0, 0xA0, 0x100);
    }
    Memo_DrawTopicRows(barShown);
    Memo_CopyMainOam(0, 0x400);
    pendingFlag = sMemoWork.f.b;
    if (pendingFlag == 0) {
        return;
    }
    sMemoWork.f.b = 0;
    Memo_CaptureScreenToObjVram((s32 *) &sMemoWork, *(s32 *) &sMemoWork.f, pendingFlag);
}