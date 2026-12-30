#include "m2c.h"
#include "ov117_state.h"

s32 Memo_CopyMainOam(s32, s32);
s32 Memo_ClearOam();
s32 Memo_DrawAnimSprite(s32, s32, s32, s32);
u32 Memo_AddBarSprites(s32, s32, s32);
s32 Memo_IsButtonActive(s32);
s32 Memo_CaptureScreenToObjVram(s32 *, s32, u32);
s32 Memo_DrawScrollbar(s32 *);
s32 Memo_DrawHeaderTabs();
s32 Memo_DrawCharacterRows(u32);
extern MemoCharacterList sMemoCharacterList;
extern M2C_UNK sMemoCharacterScroll;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov117_020ed4c0;
typedef struct {
    u8 pad[0xaac];
    B_data_ov117_020ed4c0 f;
} D_data_ov117_020ed4c0;
extern D_data_ov117_020ed4c0 sMemoWork;

void Memo_DrawCharacterListScreen(void) {
    u32 pendingFlag;
    u32 barShown;

    M2C_FIELD(&sMemoWork, s32 *, 0) = 1;
    M2C_FIELD(&sMemoWork, s32 *, 8) = 1;
    Memo_ClearOam();
    Memo_DrawHeaderTabs();
    Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x29) + 0xF, 0);
    Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x2A) + 0x11, 0);
    Memo_DrawAnimSprite(0xC, 0x2C, Memo_IsButtonActive(0x35) + 0x3E, 0);
    Memo_DrawAnimSprite(0xC, 0x44, Memo_IsButtonActive(0x36) + 0x40, 0);
    Memo_DrawAnimSprite(0xC, 0x5C, Memo_IsButtonActive(0x37) + 0x42, 0);
    Memo_DrawScrollbar(&sMemoCharacterScroll);
    barShown = sMemoCharacterList.hasScrollbar;
    if (barShown != 0) {
        Memo_AddBarSprites(0, 0x10, 0);
        barShown = Memo_AddBarSprites(0, 0xA0, 0x100);
    }
    Memo_DrawCharacterRows(barShown);
    Memo_CopyMainOam(0, 0x400);
    pendingFlag = sMemoWork.f.b;
    if (pendingFlag == 0) {
        return;
    }
    sMemoWork.f.b = 0;
    Memo_CaptureScreenToObjVram((s32 *) (void *) &sMemoWork, *(s32 *) (void *) &sMemoWork.f, pendingFlag);
}
