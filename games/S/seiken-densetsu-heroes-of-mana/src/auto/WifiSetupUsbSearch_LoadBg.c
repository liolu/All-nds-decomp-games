/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 WifiSetup_LoadGraphics(s32 *, s32 *);
extern s32 GX_LoadBGPltt;
extern M2C_UNK data_ov123_020d9b08;
extern M2C_UNK data_ov123_020d9b20;
extern M2C_UNK data_ov123_020d9b38;
extern s32 GX_LoadBG2Scr;
extern s32 GX_LoadBG2Char;

void WifiSetupUsbSearch_LoadBg(void) {
    WifiSetup_LoadGraphics(&data_ov123_020d9b08, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020d9b20, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020d9b38, &GX_LoadBG2Scr);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG0CNT_ADDR    = (*(volatile u16 *) REG_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG1CNT_ADDR    = (*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG2CNT_ADDR    = (*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
