/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 FX_DivS32(M2C_UNK, s32);                    /* extern */
M2C_UNK WifiSetupSound_SetSePitch(s32, s32);              /* extern */
M2C_UNK WifiSetupSound_SetSeVolume(s32);                   /* extern */
extern void *data_ov123_020e46c8;

void WifiSetupScrollBar_UpdateDragSound(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = M2C_FIELD(data_ov123_020e46c8, u8 *, 0x1A) - arg0;
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    if (var_r4 < 2) {
        var_r0 = 0;
    } else if (var_r4 >= 6) {
        var_r0 = 0x7F;
    } else {
        var_r0 = FX_DivS32(0x7F, 6 - var_r4);
    }
    WifiSetupSound_SetSeVolume(var_r0);
    if (var_r4 < 2) {
        var_r1 = -0x100;
    } else if (var_r4 >= 6) {
        var_r1 = 0x100;
    } else {
        var_r1 = FX_DivS32(0x200, 6 - var_r4) - 0x100;
    }
    WifiSetupSound_SetSePitch(0xFFFF, var_r1);
}
