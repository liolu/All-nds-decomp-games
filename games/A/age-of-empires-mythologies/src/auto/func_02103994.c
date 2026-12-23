/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02102864();                    /* extern */
M2C_UNK func_02103e80();                      /* extern */
M2C_UNK func_02103e90();                      /* extern */
M2C_UNK func_021063c0();                            /* extern */
M2C_UNK func_0210644c();                            /* extern */
M2C_UNK func_02106554();                            /* extern */
M2C_UNK func_0210657c();                            /* extern */
M2C_UNK func_02113de4();                         /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

s32 func_02103994(void *arg0) {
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
        func_02113de4(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_02106554();
        func_0210657c();
        func_0210644c();
    }
    func_021063c0();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_02102864(var_r0, 0);
    temp_r5 = func_02114e50();
    func_02103e90(temp_r4);
    func_02103e80(temp_r4);
    func_02114e64(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (0x20 | M2C_FIELD(temp_r4, s16 *, 0x70));
    return 0;
}
