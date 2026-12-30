/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 GX_SetBankForARM7(s32);
s32 GX_DisableBankForBG();
s32 GX_DisableBankForOBJ();
s32 GX_DisableBankForBGExtPltt();
s32 GX_DisableBankForOBJExtPltt();
s32 GX_DisableBankForTex();
s32 GX_DisableBankForTexPltt();
s32 GX_DisableBankForClearImage();
s32 GX_DisableBankForARM7();
s32 GX_DisableBankForLCDC();
s32 GX_DisableBankForSubBG();
s32 GX_DisableBankForSubOBJ();
s32 GX_DisableBankForSubBGExtPltt();
s32 GX_DisableBankForSubOBJExtPltt();
s32 WifiSetup_ClearVideoMemory();
extern SavedVramBanks sSavedVramBanks;

void WifiSetup_SaveVramBanks(void) {
    sSavedVramBanks.bg            = GX_DisableBankForBG();
    sSavedVramBanks.obj           = GX_DisableBankForOBJ();
    sSavedVramBanks.bgExtPltt     = GX_DisableBankForBGExtPltt();
    sSavedVramBanks.objExtPltt    = GX_DisableBankForOBJExtPltt();
    sSavedVramBanks.tex           = GX_DisableBankForTex();
    sSavedVramBanks.texPltt       = GX_DisableBankForTexPltt();
    sSavedVramBanks.clearImage    = GX_DisableBankForClearImage();
    sSavedVramBanks.subBg         = GX_DisableBankForSubBG();
    sSavedVramBanks.subObj        = GX_DisableBankForSubOBJ();
    sSavedVramBanks.subBgExtPltt  = GX_DisableBankForSubBGExtPltt();
    sSavedVramBanks.subObjExtPltt = GX_DisableBankForSubOBJExtPltt();
    sSavedVramBanks.arm7          = GX_DisableBankForARM7();
    sSavedVramBanks.lcdc          = GX_DisableBankForLCDC();
    GX_SetBankForARM7(sSavedVramBanks.arm7);
    WifiSetup_ClearVideoMemory();
}
