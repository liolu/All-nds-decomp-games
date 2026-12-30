/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 WifiSetup_LoadGraphics(s32 *, s32 *);
extern s32 GX_LoadBGPltt;
extern M2C_UNK data_ov123_020de1c4;
extern M2C_UNK data_ov123_020de1dc;
extern M2C_UNK data_ov123_020de1f4;
extern s32 GX_LoadBG2Scr;
extern s32 GX_LoadBG2Char;

void WifiSetupConnectionTest_LoadGraphics(void) {
    WifiSetup_LoadGraphics(&data_ov123_020de1c4, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020de1dc, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020de1f4, &GX_LoadBG2Scr);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG0CNT_ADDR    = (*(volatile u16 *) REG_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG1CNT_ADDR    = (*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG2CNT_ADDR    = (*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
