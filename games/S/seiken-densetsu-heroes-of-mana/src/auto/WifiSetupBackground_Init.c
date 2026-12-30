/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_LoadGraphics(M2C_UNK *, M2C_UNK *);  /* extern */
s32 WifiSetupApp_GetKind();                          /* extern */
s32 WifiSetupHeap_AllocZeroed(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d9098;
extern M2C_UNK data_ov123_020d90e8;
extern s32 data_ov123_020dfa74;
extern M2C_UNK GX_LoadBG1Scr;
extern M2C_UNK GX_LoadBG1Char;

void WifiSetupBackground_Init(void) {
    s32 temp_r0;

    data_ov123_020dfa74 = WifiSetupHeap_AllocZeroed(0xC0, 4);
    WifiSetup_LoadGraphics(&data_ov123_020d90e8, &GX_LoadBG1Char);
    temp_r0 = WifiSetupApp_GetKind();
    switch (temp_r0) {                              /* irregular */
        case 0:
            WifiSetup_LoadGraphics(M2C_FIELD(&data_ov123_020d9098, M2C_UNK **, 0), &GX_LoadBG1Scr);
            return;
        case 1:
            WifiSetup_LoadGraphics(M2C_FIELD(&data_ov123_020d9098, M2C_UNK **, 4), &GX_LoadBG1Scr);
            return;
    }
}
