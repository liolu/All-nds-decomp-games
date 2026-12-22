#include "m2c.h"

M2C_UNK func_020785c4();                /* extern */
M2C_UNK func_0207a50c();                      /* extern */
M2C_UNK func_0207a524();                      /* extern */
M2C_UNK func_0207df4c();                            /* extern */
M2C_UNK func_0207e024();                            /* extern */
M2C_UNK func_0207e1bc();                            /* extern */
M2C_UNK func_0207e1f8();                            /* extern */
M2C_UNK func_020933e0();                         /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */

s32 func_02079dec(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    var_r1  = 1;
    temp_r0 = M2C_FIELD(temp_r4, s8 *, 0x73);
    if ((temp_r0 != 0) && (temp_r0 != 4)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_020933e0(M2C_FIELD(temp_r4, s32 *, 0x68) + 0x20);
        func_0207e1bc();
        func_0207e1f8();
        func_0207e024();
    }
    func_0207df4c();
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) & ~6);
    if (M2C_FIELD(temp_r4, s8 *, 0x73) == 2) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x68);
    } else {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x64);
    }
    func_020785c4(var_r0, 0);
    temp_r5 = func_02094b6c();
    func_0207a524(temp_r4);
    func_0207a50c(temp_r4);
    func_02094b80(temp_r5);
    M2C_FIELD(temp_r4, s16 *, 0x70) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x70) | 0x20);
    return 0;
}
