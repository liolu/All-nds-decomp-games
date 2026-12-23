/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052e98();                                /* extern */
M2C_UNK func_020530f4();                    /* extern */
s32 func_02054330();                             /* extern */
extern s32 data_020afb00;

void func_0203e260(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, u16 *, 0x130) = (u16) (M2C_FIELD(arg0, u16 *, 0x130) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14C) != -1) && (M2C_FIELD(arg0, u16 *, 0x130) == 0)) {
        if (data_020afb00 == 0) {
            var_r0 = func_02054330(0x4E08);
            if (var_r0 != 0) {
                var_r0 = func_02052e98();
            }
            data_020afb00 = var_r0;
        }
        func_020530f4(data_020afb00, M2C_FIELD(arg0, s32 *, 0x14C));
        M2C_FIELD(arg0, s32 *, 0x14C) = -1;
    }
}
