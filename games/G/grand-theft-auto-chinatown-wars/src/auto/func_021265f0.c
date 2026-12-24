/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021254c0();                    /* extern */
M2C_UNK func_02126adc();                      /* extern */
M2C_UNK func_02126aec();                      /* extern */
M2C_UNK func_0212901c();                            /* extern */
M2C_UNK func_021290a8();                            /* extern */
M2C_UNK func_021291b0();                            /* extern */
M2C_UNK func_021291d8();                            /* extern */
M2C_UNK func_021355f8();                         /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_021265f0(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    var_r1  = 1;
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_021355f8(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_021291b0();
        func_021291d8();
        func_021290a8();
    }
    func_0212901c();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_021254c0(var_r0, 0);
    temp_r5 = func_021366d4();
    func_02126aec(temp_r4);
    func_02126adc(temp_r4);
    func_021366e8(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (0x20 | M2C_FIELD(temp_r4, s16 *, 0x70));
    return 0;
}
