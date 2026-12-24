/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern M2C_UNK data_020850fc;

void func_0204230c(void *arg0) {
    s32 tmp_0;
    s32 temp_r2;
    s32 var_r1;
    u32 temp_r3;
    void *temp_lr;
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_020850fc, void **, 8), void **, 0x210);
    if (temp_r1 == 0) {
        return;
    }
    temp_lr = M2C_FIELD(temp_r1, void **, 0x134);
    if (temp_lr == 0) {
        return;
    }
    tmp_0   = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r3 = (tmp_0 * M2C_FIELD(temp_lr, s32 *, 0x10)) + M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r3 >= (u32) (M2C_FIELD(temp_lr, s32 *, 0x10) * M2C_FIELD(temp_lr, s32 *, 0x14))) {
        var_r1 = 0;
    } else {
        var_r1 = (temp_r3 * 0x28) + M2C_FIELD(temp_lr, s32 *, 0xC);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
}
