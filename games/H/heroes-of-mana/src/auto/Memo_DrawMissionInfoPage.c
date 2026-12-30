#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

void MIi_CpuCopy16(void *, void *, u32);
void Memo_CopySubOam(s32, s32);
void Memo_ClearOam();
void Memo_DrawAnimSprite(s32, s32, s32, s32);
s32 Memo_IsButtonActive(s32);
void Memo_DrawScrollbar(void *);
extern s16 sMemoDescriptionPage[];
extern u8 sMemoDescriptionScroll[];
extern MemoWork sMemoWork;
extern u8 data_ov117_020f23f4[];
extern u8 data_ov117_020f27f4[];

void Memo_DrawMissionInfoPage(void) {
    sMemoWork.bgTileSub          = 1;
    sMemoWork.objTileSub         = 1;
    *(s32 *) REG_DB_BG0OFS_ADDR  = 0x01FF0000 & (sMemoDescriptionPage[3] << 16);
    *(u16 *) REG_DB_WININ_ADDR   = (*(u16 *) REG_DB_WININ_ADDR & ~0x3F) | 0x3F;
    *(u16 *) REG_DB_WINOUT_ADDR  = (*(u16 *) REG_DB_WINOUT_ADDR & ~0x3F) | 0x3E;
    *(s16 *) REG_DB_WIN0H_ADDR   = 0x10E8;
    *(s16 *) REG_DB_WIN0V_ADDR   = 0x28A8;
    *(s32 *) REG_DB_DISPCNT_ADDR = (*(s32 *) REG_DB_DISPCNT_ADDR & ~0xE000) | 0x2000;
    Memo_ClearOam();
    if (sMemoWork.screensSwapped != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x13) + 0xF, 0);
    Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x14) + 0x11, 0);
    Memo_DrawScrollbar(sMemoDescriptionScroll);
    MIi_CpuCopy16(data_ov117_020f27f4, data_ov117_020f23f4 + sMemoWork.oamCount * 8, 0x80);
    sMemoTextAnimCounter.scrollCounter += 0x10;
    Memo_CopySubOam(0, 0x400);
    if (sMemoWork.subDirty != 0) {
        sMemoWork.subDirty = 0;
    }
}
