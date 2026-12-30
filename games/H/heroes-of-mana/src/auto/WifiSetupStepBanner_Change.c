/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupStepBanner_Load(s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, u16, u16);
void WifiSetupOam_SetModePalette(void *, s32, s32, u8);
s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, u8, s32);
extern u8 sStepBannerBlockIdsA[];
extern u8 sStepBannerBlockIdsB[];
extern u16 sStepBannerPosTable[];
extern void **sStepBanner;
void WifiSetupStepBanner_Change(s32 step) {
    s32 i         = 0;
    s32 x         = 0;
    s32 y         = 0;
    s32 offset    = 0;
    s32 pieceBase = step * 5;
    do {
        WifiSetupOamTemplate_Copy(1, sStepBannerBlockIdsA[pieceBase + i], WifiSetupOamBlock_GetOam(sStepBanner[i], x));
        WifiSetupOamBlock_SetPriority(sStepBanner[i], -1, y);
        WifiSetupOamBlock_SetPosition(sStepBanner[i], -1, sStepBannerPosTable[i * 2], sStepBannerPosTable[i * 2 + 1]);
        WifiSetupOam_SetModePalette(sStepBanner[i], -1, offset, sStepBannerBlockIdsB[pieceBase + i]);
        i += 2;
    } while (i < 5);
    WifiSetupStepBanner_Load(step);
}
