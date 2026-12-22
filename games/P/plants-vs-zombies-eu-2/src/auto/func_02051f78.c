/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
s32 func_0204f0e8();                                /* extern */
M2C_UNK func_0204f124();                         /* extern */
s32 func_02050098();                                /* extern */
M2C_UNK func_020500d4();                         /* extern */
s32 func_02053068();                                /* extern */
M2C_UNK func_020530a4();                         /* extern */
extern void *data_021085e0;

void func_02051f78(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    data_021085e0 = arg0;
    var_r0        = func_020342ac(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_02053068();
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    var_r0_2                  = func_020342ac(0x1C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02050098();
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    var_r0_3                  = func_020342ac(0x1C);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0204f0e8();
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    func_020530a4(M2C_FIELD(arg0, s32 *, 0));
    func_020500d4(M2C_FIELD(arg0, s32 *, 4));
    func_0204f124(M2C_FIELD(arg0, s32 *, 8));
}
