#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"
extern MemoCharacterView sMemoCharacterView;
extern unsigned char data_ov117_020f10ec[];
extern unsigned char sMemoCharacterPage[];
extern MemoWork sMemoWork;
extern unsigned char data_ov117_020f23d4[];
extern unsigned char data_ov117_020f27d4[];
void MIi_CpuCopy16(void *, void *, unsigned int);
void Memo_CopySubOam(int, int);
void Memo_ClearOam(void);
void Memo_DrawAnimSprite(int, int, int, int);
int Memo_IsButtonActive(int);
void Memo_DrawScrollbar(void *);
void Memo_DrawCharacterDetail(void) {
    sMemoWork.bgTileSub                    = 1;
    sMemoWork.objTileSub                   = 1;
    *(int *) REG_DB_BG0OFS_ADDR            = (0x01FF0000 & ((sMemoCharacterView.scrollOffsetY + 6) << 16)) | 1;
    *(unsigned short *) REG_DB_WININ_ADDR  = (*(unsigned short *) REG_DB_WININ_ADDR & ~0x3F) | 0x2F;
    *(unsigned short *) REG_DB_WINOUT_ADDR = (*(unsigned short *) REG_DB_WINOUT_ADDR & ~0x3F) | 0x3E;
    *(unsigned short *) REG_DB_WININ_ADDR  = (*(unsigned short *) REG_DB_WININ_ADDR & ~0x3F00) | 0x2F00;
    *(short *) REG_DB_WIN0H_ADDR           = 0x64E8;
    *(short *) REG_DB_WIN0V_ADDR           = 0x28B8;
    *(short *) REG_DB_WIN1H_ADDR           = 5;
    *(short *) REG_DB_WIN1V_ADDR           = 0xC0;
    *(int *) REG_DB_DISPCNT_ADDR           = (*(int *) REG_DB_DISPCNT_ADDR & ~0xE000) | 0x6000;
    Memo_ClearOam();
    if (sMemoWork.screensSwapped != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    if (*(short *) (sMemoCharacterPage + 0x60) != -1) {
        Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x2C) + 0xF, 0);
        Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x2D) + 0x11, 0);
        Memo_DrawScrollbar(&sMemoCharacterView);
        MIi_CpuCopy16(data_ov117_020f27d4, data_ov117_020f23d4 + ((unsigned int) sMemoWork.oamCount << 3), 0x80);
        sMemoTextAnimCounter.scrollCounter += 0x10;
        if (sMemoCharacterView.portraitLoaded != 0) {
            MIi_CpuCopy16(data_ov117_020f10ec, data_ov117_020f23d4 + ((unsigned int) sMemoWork.oamCount << 3),
                          (unsigned int) sMemoCharacterView.scrollCounter << 3);
            sMemoTextAnimCounter.scrollCounter = sMemoCharacterView.scrollCounter + sMemoTextAnimCounter.scrollCounter;
        }
    }
    Memo_CopySubOam(0, 0x400);
    if (sMemoWork.subDirty != 0) {
        sMemoWork.subDirty = 0;
    }
}
