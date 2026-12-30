/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

s32 GX_SetBankForBG(s32);
s32 GX_SetBankForBGExtPltt(s32);
s32 GX_SetBankForClearImage(s32);
s32 GX_SetBankForLCDC(s32);
s32 GX_SetBankForOBJ(s32);
s32 GX_SetBankForOBJExtPltt(s32);
s32 GX_SetBankForSubBG(s32);
s32 GX_SetBankForSubBGExtPltt(s32);
s32 GX_SetBankForSubOBJ(s32);
s32 GX_SetBankForSubOBJExtPltt(s32);
s32 GX_SetBankForTex(s32);
s32 GX_SetBankForTexPltt(s32);
s32 PM_SetLCDPower(s32);
s32 GX_DisableBankForBG();
s32 GX_DisableBankForOBJ();
s32 GX_DisableBankForSubBG();
s32 GX_DisableBankForSubOBJ();
s32 WifiSetup_ClearVideoMemory();
extern SavedVramBanks sSavedVramBanks;

void WifiSetup_RestoreVideoState(void) {
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    WifiSetup_ClearVideoMemory();
    GX_SetBankForBG(sSavedVramBanks.bg);
    GX_SetBankForOBJ(sSavedVramBanks.obj);
    GX_SetBankForBGExtPltt(sSavedVramBanks.bgExtPltt);
    GX_SetBankForOBJExtPltt(sSavedVramBanks.objExtPltt);
    GX_SetBankForTex(sSavedVramBanks.tex);
    GX_SetBankForTexPltt(sSavedVramBanks.texPltt);
    GX_SetBankForClearImage(sSavedVramBanks.clearImage);
    GX_SetBankForSubBG(sSavedVramBanks.subBg);
    GX_SetBankForSubOBJ(sSavedVramBanks.subObj);
    GX_SetBankForSubBGExtPltt(sSavedVramBanks.subBgExtPltt);
    GX_SetBankForSubOBJExtPltt(sSavedVramBanks.subObjExtPltt);
    GX_SetBankForLCDC(sSavedVramBanks.lcdc);
    *(volatile s16 *) REG_BLDCNT_ADDR    = 0;
    *(volatile s16 *) REG_DB_BLDCNT_ADDR = 0;
    *(volatile s32 *) REG_BG0OFS_ADDR    = 0;
    *(volatile s32 *) REG_BG1OFS_ADDR    = 0;
    *(volatile s32 *) REG_BG2OFS_ADDR    = 0;
    *(volatile s32 *) REG_BG3OFS_ADDR    = 0;
    *(volatile s32 *) REG_DB_BG0OFS_ADDR = 0;
    *(volatile s32 *) REG_DB_BG1OFS_ADDR = 0;
    *(volatile s32 *) REG_DB_BG2OFS_ADDR = 0;
    *(volatile s32 *) REG_DB_BG3OFS_ADDR = 0;
    PM_SetLCDPower(1);
}
