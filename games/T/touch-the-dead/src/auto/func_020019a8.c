/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052e98();                                /* extern */
M2C_UNK func_02053028();          /* extern */
s32 func_02054330();                             /* extern */
s32 func_020811d4();                                /* extern */
M2C_UNK func_02082988();               /* extern */
s16 func_02097b64();                        /* extern */
extern s32 data_020afb00;
extern M2C_UNK data_020afba0;

void func_020019a8(void) {
    s16 temp_r4;
    s16 var_r0;
    s32 var_r0_2;

    temp_r4 = (s16) (M2C_FIELD(&data_020afba0, s16 *, 4) + (M2C_FIELD(&data_020afba0, s16 *, 6) * 5)) + 1;
    M2C_FIELD(&data_020afba0, s16 *, 6) = func_02097b64(temp_r4 - 1, 5);
    var_r0                              = M2C_FIELD(&data_020afba0, s16 *, 6);
    if ((s32) var_r0 > 0x63) {
        var_r0 = 0x63;
    } else if ((s32) var_r0 < 0) {
        var_r0 = 0;
    }
    M2C_FIELD(&data_020afba0, s16 *, 6) = var_r0;
    M2C_FIELD(&data_020afba0, s16 *, 4) = (s16) (temp_r4 - (M2C_FIELD(&data_020afba0, s16 *, 6) * 5));
    if (data_020afb00 == 0) {
        var_r0_2 = func_02054330(0x4E08);
        if (var_r0_2 != 0) {
            var_r0_2 = func_02052e98();
        }
        data_020afb00 = var_r0_2;
    }
    func_02053028(data_020afb00, 0x1000C, 0x7D, 0x40);
    if (func_020811d4() != 0) {
        func_02082988(3, 0, 0);
    }
}
