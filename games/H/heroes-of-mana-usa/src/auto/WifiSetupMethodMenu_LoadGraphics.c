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
extern B sMethodMenuPalettePath;
extern u8 data_ov123_020de180;
extern u8 data_ov123_020de198;
extern u8 data_ov123_020de1b0;
extern s32 sMethodMenuGfxData;

void WifiSetupMethodMenu_LoadGraphics(void) {
    B path;
    path = sMethodMenuPalettePath;
    WifiSetup_LoadGraphics(&data_ov123_020de180, GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020de198, GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de1b0, GX_LoadBG2Scr);
    sMethodMenuGfxData          = WifiSetupFile_Load(WifiSetup_LocalizePath(&path), 0, 4);
    *(u16 *) REG_DB_BG0CNT_ADDR = (*(u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(u16 *) REG_DB_BG1CNT_ADDR = (*(u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG1CNT_ADDR    = (*(u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG2CNT_ADDR    = (*(u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
