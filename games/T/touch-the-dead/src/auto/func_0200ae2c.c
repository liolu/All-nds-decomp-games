/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02013f54();               /* extern */
s32 func_02052e98();                                /* extern */
M2C_UNK func_02053320();                         /* extern */
s32 func_02054330();                             /* extern */
s32 func_020811f0();                                /* extern */
extern s32 data_020afb00;

void func_0200ae2c(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    if (data_020afb00 == 0) {
        var_r0 = func_02054330(0x4E08);
        if (var_r0 != 0) {
            var_r0 = func_02052e98();
        }
        data_020afb00 = var_r0;
    }
    func_02053320(data_020afb00);
    if (func_020811f0() != 0) {
        func_02013f54(1, 0xEC, 0xAC);
    }
}
