/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_LoadGraphics(s32 *, s32 *);
s32 WifiSetupApp_GetKind();
s32 WifiSetupHeap_AllocZeroed(s32, s32);
extern M2C_UNK sHeaderScreenPaths;
extern M2C_UNK data_ov123_020d90e8;
extern s32 sBackgroundMap;
extern s32 GX_LoadBG1Scr;
extern s32 GX_LoadBG1Char;

void WifiSetupBackground_Init(void) {
    s32 kind;

    sBackgroundMap = WifiSetupHeap_AllocZeroed(0xC0, 4);
    WifiSetup_LoadGraphics(&data_ov123_020d90e8, &GX_LoadBG1Char);
    kind = WifiSetupApp_GetKind();
    switch (kind) {                              /* irregular */
        case 0:
            WifiSetup_LoadGraphics(M2C_FIELD(&sHeaderScreenPaths, s32 **, 0), &GX_LoadBG1Scr);
            return;
        case 1:
            WifiSetup_LoadGraphics(M2C_FIELD(&sHeaderScreenPaths, s32 **, 4), &GX_LoadBG1Scr);
            return;
    }
}
