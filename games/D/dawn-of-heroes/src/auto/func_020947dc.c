/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020946bc();                        /* extern */
s32 func_020946d8();                        /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern M2C_UNK data_020c937c;

void func_020947dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r5;
    void *temp_r0;
    void *temp_r5;

    var_r5  = arg1;
    temp_r7 = func_02094fc8();
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020c937c + (arg0 * 4)));
    if (var_r5 < 0) {
        var_r5 = M2C_FIELD(temp_r0, s32 *, 0);
    }
    temp_r5                      = M2C_FIELD(temp_r0, s32 *, 0x10) + (0xC * var_r5);
    temp_r4                      = arg2 - 0x20;
    M2C_FIELD(temp_r5, s32 *, 8) = func_020946bc(M2C_FIELD(temp_r5, s32 *, 8), temp_r4);
    M2C_FIELD(temp_r5, s32 *, 4) = func_020946d8(M2C_FIELD(temp_r5, s32 *, 4), temp_r4);
    func_02094fdc(temp_r7);
}
