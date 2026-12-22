/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02001150();                      /* extern */
M2C_UNK func_02018cd0();                            /* extern */
M2C_UNK func_02018d60();                          /* extern */
s32 func_0203c044();                                /* extern */
s32 func_0203e574();        /* extern */
s32 func_0207dfdc();            /* extern */
extern M2C_UNK data_020a8644;

s32 func_0203ca98(s32 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r1;
    void *temp_r4;

    temp_r4                             = func_02001138(0xDC7C, 5);
    temp_r1                             = temp_r4;
    M2C_FIELD(&data_020a8644, s32 *, 0) = 0;
    var_r0                              = func_0203e574(0, temp_r1, 0x38);
    if (var_r0 != 0) {
        var_r0 = func_0203e574(0x100, temp_r4, 0x38);
    }
    if (var_r0 != 0) {
        M2C_FIELD(&data_020a8644, s32 *, 4) = 1;
    } else {
        if (func_0207dfdc(temp_r4 + 4, func_0203c044(), 0x20) == 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (!(var_r0_2 & 0xFF)) {
            M2C_FIELD(&data_020a8644, s32 *, 4) = 5;
        } else if (M2C_FIELD(temp_r4, s32 *, 0x24) != 0x07071712) {
            M2C_FIELD(&data_020a8644, s32 *, 4) = 4;
        } else {
            M2C_FIELD(&data_020a8644, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x2C);
            M2C_FIELD(&data_020a8644, s32 *, 4) = 0;
            if (M2C_FIELD(temp_r4, s32 *, 0x28) != -1) {
                func_02018d60(M2C_FIELD(temp_r4, s8 *, 0x34));
                func_02018cd0();
            }
        }
    }
    func_02001150(temp_r4);
    *arg0 = M2C_FIELD(&data_020a8644, s32 *, 0);
    return M2C_FIELD(&data_020a8644, s32 *, 4);
}
