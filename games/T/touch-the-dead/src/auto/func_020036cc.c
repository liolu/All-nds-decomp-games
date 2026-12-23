/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052e98();                                /* extern */
s32 func_02054330();                             /* extern */
extern s32 data_020afb00;

s32 func_020036cc(void) {
    s32 var_r0;

    if (data_020afb00 == 0) {
        var_r0 = func_02054330(0x4E08);
        if (var_r0 != 0) {
            var_r0 = func_02052e98();
        }
        data_020afb00 = var_r0;
    }
    return data_020afb00;
}
