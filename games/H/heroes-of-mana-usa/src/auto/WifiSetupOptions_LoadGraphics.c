/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u64 x;
    u32 pad[4];
} V24;
void DC_FlushRange(u8 *, s32);
void GX_LoadBGPltt(u8 *, s32, s32);
void MI_CpuCopy8(u8 *, u8 *, s32);
void DWCi_BM_GetWiFiInfo(V24 *);
void WifiSetup_LoadGraphics(void *, void *);
void *WifiSetup_LocalizePath(void *);
void DWCi_ARClRelease(u8 *);
u8 *WifiSetupFile_Load(void *, s32, s32);
typedef struct {
    u8 b[22];
} S22;
typedef struct {
    u8 b[23];
} S23;
extern S22 sOptionsPalettePath;
extern S23 sOptionsPushPalettePath;
extern u8 data_ov123_020ddd5c;
extern u8 data_ov123_020ddd74;
extern u8 *sOptionsGfxData;
extern u8 GX_LoadBG2Scr;
extern u8 GX_LoadBG2Char;

void WifiSetupOptions_LoadGraphics(void) {
    S22 a;
    S23 b;
    V24 v;
    u8 *d;
    u8 *s;
    s32 i;
    u8 *pal;

    a = sOptionsPalettePath;
    b = sOptionsPushPalettePath;
    WifiSetup_LoadGraphics(&data_ov123_020ddd5c, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020ddd74, &GX_LoadBG2Scr);
    sOptionsGfxData = WifiSetupFile_Load(WifiSetup_LocalizePath(&b), 0, 4);
    pal             = WifiSetupFile_Load(WifiSetup_LocalizePath(&a), 0, 4);
    DWCi_BM_GetWiFiInfo(&v);
    i = 0;
    if (v.x == 0) {
        d = pal + 0xC0;
        s = pal + 0x40;
        for (; i < 2; i++) {
            MI_CpuCopy8(d, s, 0x20);
            d += 0x20;
            s += 0x20;
        }
    }
    DC_FlushRange(pal, 0x200);
    GX_LoadBGPltt(pal, 0, 0x200);
    DWCi_ARClRelease(pal);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG1CNT_ADDR    = (*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG2CNT_ADDR    = (*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
