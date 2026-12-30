/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"
s32 G2_GetBG0ScrPtr(void);
s32 G2S_GetBG0ScrPtr(void);
void NNS_G2dMapScrToCharText(s32, u16, u16, s32, s32, s32, s32, s32);
void NNS_G2dCharCanvasInitForBG(void *, s32, u16, u16, s32);
void DWCi_FNTlClear(void *, s32);
s32 WifiSetupHeap_AllocZeroed(s32, s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
typedef struct Sz {
    u16 w;
    u16 h;
} Sz;
extern Sz sFontScreenSizes[];
extern u16 data_ov123_020d844c[];
extern void DWCi_FNTlTaskLoad(void);
BgText *DWCi_FNTlFormBgEx(s32 screen, s32 fontIndex) {
    BgText *o;
    s32 e;
    u16 h;
    u16 w;
    h          = sFontScreenSizes[screen].h;
    w          = sFontScreenSizes[screen].w;
    o          = &sFont->bgTexts[screen];
    o->charBuf = WifiSetupHeap_AllocZeroed((w * h) << 5, 0x20);
    if (screen == 1) {
        *(volatile u16 *) REG_DB_BG0CNT_ADDR &= ~0x40;
        *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0xC00;
    } else {
        *(volatile u16 *) REG_BG0CNT_ADDR &= ~0x40;
        *(volatile u16 *) REG_BG0CNT_ADDR = (*(volatile u16 *) REG_BG0CNT_ADDR & 0x43) | 0xC00;
    }
    NNS_G2dCharCanvasInitForBG(o, o->charBuf, w, h, 4);
    e         = (s32) &sFont->fonts[fontIndex];
    o->self   = o;
    o->unk_24 = e;
    o->unk_28 = 1;
    o->unk_2C = 1;
    NNS_G2dMapScrToCharText(screen == 1 ? G2S_GetBG0ScrPtr() : G2_GetBG0ScrPtr(), w, h, 0, 0, 0x20,
                            data_ov123_020d844c[screen], 0xF);
    DWCi_FNTlClear(o, 0);
    o->uploadTask = WifiSetupTask_Create(1, DWCi_FNTlTaskLoad, (s32) &sFont->bgTaskArgs[screen], 0xC8);
    return o;
}
