/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupOam_GetPosition(M2C_UNK, s32, M2C_UNK *, s32 *); /* extern */
M2C_UNK WifiSetupOam_SetVisibility(M2C_UNK, s32, s32, s32); /* extern */
s32 WifiSetupOam_GetCount();                          /* extern */

void WifiSetupDialog_ClipObjects(M2C_UNK arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 sp4;
    s32 temp_r0;
    s32 var_r2;
    s32 var_r7;

    temp_r0 = WifiSetupOam_GetCount();
    var_r7  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        WifiSetupOam_GetPosition(arg0, var_r7, &sp0, &sp4);
        if ((sp4 >= arg1) && (sp4 < 0xC0)) {
            var_r2 = 0;
        } else {
            var_r2 = 0x200;
        }
        WifiSetupOam_SetVisibility(arg0, var_r7, var_r2, 0);
        var_r7 += 1;
    } while (var_r7 < temp_r0);
}
