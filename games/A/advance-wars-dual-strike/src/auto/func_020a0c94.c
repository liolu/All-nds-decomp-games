/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e2b60();                         /* extern */
s32 func_020e863c();  /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

s32 func_020a0c94(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r1;
    s32 var_r4;
    u16 temp_r0_2;
    void *temp_r0;

    var_r4 =
        func_020e863c(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2), 0, arg1, arg0);
    temp_r0   = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 2);
    if (M2C_FIELD(((temp_r0_2 * 0x98) + M2C_FIELD(temp_r0, s32 *, 0x5A58)), u8 *, 0x70) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 1) {
        var_r4 = (s32) (var_r4 + func_020e863c(temp_r0_2, 1, arg1, arg0)) >> 1;
    }
    return var_r4 + func_020e2b60(arg0);
}
