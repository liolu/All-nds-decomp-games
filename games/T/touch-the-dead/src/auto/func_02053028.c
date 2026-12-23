/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02052510();                    /* extern */
s32 func_02052708();              /* extern */
s32 func_02052e98();                                /* extern */
M2C_UNK func_02052f20();             /* extern */
s32 func_02052fec();                        /* extern */
s32 func_02054330();                             /* extern */
extern s32 data_020afb00;

s32 func_02053028(s32 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    u32 var_r3;

    sp0    = arg2;
    var_r4 = -1;
    if (*arg0 == 0) {
        return -1;
    }
    if (data_020afb00 == 0) {
        var_r0 = func_02054330(0x4E08);
        if (var_r0 != 0) {
            var_r0 = func_02052e98();
        }
        data_020afb00 = var_r0;
    }
    temp_r0 = func_02052fec(data_020afb00, arg1);
    if (temp_r0 != -1) {
        if (arg3 > 0x80U) {
            var_r3 = 0x80;
        } else if (arg3 < 1U) {
            var_r3 = 1;
        } else {
            var_r3 = arg3;
        }
        var_r4 = func_02052708(temp_r0, arg1, sp0, var_r3);
        if (var_r4 != -1) {
            func_02052f20(arg0, var_r4, arg3);
            if (arg3 == 0) {
                func_02052510(var_r4, arg3);
            }
        }
    }
    return var_r4;
}
