/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 WifiSetup_LoadGraphics(s32 *, s32 *);
extern s32 GX_LoadBGPltt;
extern M2C_UNK data_ov123_020d9888;
extern M2C_UNK data_ov123_020d98a0;
extern M2C_UNK data_ov123_020d98b8;
extern s32 GX_LoadBG2Scr;
extern s32 GX_LoadBG2Char;

void WifiSetupSaveScreen_LoadGraphics(void) {
    WifiSetup_LoadGraphics(&data_ov123_020d9888, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020d98a0, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020d98b8, &GX_LoadBG2Scr);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG1CNT_ADDR    = (*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG2CNT_ADDR    = (*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
