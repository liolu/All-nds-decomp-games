/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DC_FlushRange(s32, s32);                    /* extern */
s32 WifiSetup_LocalizePath();                          /* extern */
M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
s32 WifiSetupFile_Load(s32, s32 *, M2C_UNK);       /* extern */

void WifiSetup_LoadGraphics(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK, s32)) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = WifiSetupFile_Load(WifiSetup_LocalizePath(), &sp0, 4);
    DC_FlushRange(temp_r0, sp0);
    arg1(temp_r0, 0, sp0);
    DWCi_ARClRelease(temp_r0);
}
