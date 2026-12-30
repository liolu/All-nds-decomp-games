/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
typedef struct {
    u8 b[22];
} B;
void WifiSetup_LoadGraphics(void *, void *);
s32 WifiSetup_LocalizePath(void *);
s32 WifiSetupFile_Load(s32, s32, s32);
extern void GX_LoadBGPltt(void);
extern void GX_LoadBG2Scr(void);
extern void GX_LoadBG2Char(void);
extern B sTopMenuPalettePath;
extern u8 data_ov123_020ddc70;
extern u8 data_ov123_020ddc88;
extern u8 data_ov123_020ddca0;
extern s32 sTopMenuGfxData;

void WifiSetupTopMenu_LoadGraphics(void) {
    B path;
    path = sTopMenuPalettePath;
    WifiSetup_LoadGraphics(&data_ov123_020ddc70, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020ddc88, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020ddca0, GX_LoadBG2Scr);
    sTopMenuGfxData             = WifiSetupFile_Load(WifiSetup_LocalizePath(&path), 0, 4);
    *(u16 *) REG_DB_BG0CNT_ADDR = (*(u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(u16 *) REG_DB_BG1CNT_ADDR = (*(u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG1CNT_ADDR    = (*(u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG2CNT_ADDR    = (*(u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
