/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02005c30();                         /* extern */
s32 func_02005c44();                         /* extern */
s32 func_02005e04();           /* extern */
s32 func_020061b8();               /* extern */
extern s32 data_0207d994;

void func_02021b88(u32 arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    u32 temp_r0;
    u32 var_r6;

    var_r6  = arg0;
    temp_r4 = func_02005c44(0);
    temp_r0 = func_02005c30(0) - temp_r4;
    if (var_r6 > temp_r0) {
        var_r6 = temp_r0 - 0x800;
    }
    temp_r0_2     = func_02005e04(0, var_r6, 0x20);
    data_0207d994 = func_020061b8(0, temp_r0_2, temp_r0_2 + var_r6);
}
