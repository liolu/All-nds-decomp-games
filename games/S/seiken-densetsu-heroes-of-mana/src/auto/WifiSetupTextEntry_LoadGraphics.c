/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 WifiSetup_LoadGraphics(s32 *, s32 *);
extern s32 GX_LoadBGPltt;
extern s32 GX_LoadOBJPltt;
extern M2C_UNK data_ov123_020d970c;
extern M2C_UNK data_ov123_020d9720;
extern M2C_UNK data_ov123_020d9738;
extern M2C_UNK data_ov123_020d9750;
extern s32 GX_LoadBG2Scr;
extern s32 GX_LoadBG2Char;

void WifiSetupTextEntry_LoadGraphics(void) {
    WifiSetup_LoadGraphics(&data_ov123_020d970c, &GX_LoadOBJPltt);
    WifiSetup_LoadGraphics(&data_ov123_020d9720, &GX_LoadBG2Char);
    WifiSetup_LoadGraphics(&data_ov123_020d9738, &GX_LoadBGPltt);
    WifiSetup_LoadGraphics(&data_ov123_020d9750, &GX_LoadBG2Scr);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG0CNT_ADDR    = (*(volatile u16 *) REG_BG0CNT_ADDR & ~3) | 2;
    *(volatile u16 *) REG_BG1CNT_ADDR    = (*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(volatile u16 *) REG_BG2CNT_ADDR    = (*(volatile u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
