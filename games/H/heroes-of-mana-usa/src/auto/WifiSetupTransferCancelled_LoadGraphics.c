/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 WifiSetup_LoadGraphics(s32 *, s32 *);
extern M2C_UNK data_ov123_020dddb4;
extern s32 GX_LoadBG2Scr;

void WifiSetupTransferCancelled_LoadGraphics(void) {
    WifiSetup_LoadGraphics(&data_ov123_020dddb4, &GX_LoadBG2Scr);
    *(u16 *) REG_DB_BG0CNT_ADDR = (*(u16 *) REG_DB_BG0CNT_ADDR & ~3) | 3;
    *(u16 *) REG_DB_BG1CNT_ADDR = (*(u16 *) REG_DB_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG1CNT_ADDR    = (*(u16 *) REG_BG1CNT_ADDR & ~3) | 3;
    *(u16 *) REG_BG2CNT_ADDR    = (*(u16 *) REG_BG2CNT_ADDR & ~3) | 3;
}
