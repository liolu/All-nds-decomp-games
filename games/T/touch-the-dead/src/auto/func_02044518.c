/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052e98();                                /* extern */
M2C_UNK func_02053028();          /* extern */
s32 func_02054330();                             /* extern */
extern s32 data_020afb00;

void func_02044518(void **arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 == 0x40007) || (arg1 == 0x80005) || (arg1 == 0xA0006) || (arg1 == 0xC0005) || (arg1 == 0xD0000) ||
        (arg1 == 0xD000C) || (arg1 == 0xD000D) || (arg1 == 0xD000E) || (arg1 == 0xD0009) || (arg1 == 0x110004)) {
        M2C_FIELD(*arg0, M2C_UNK(**)(void **, s32), 0xC8)(arg0, arg1);
        return;
    }
    if (data_020afb00 == 0) {
        var_r0 = func_02054330(0x4E08);
        if (var_r0 != 0) {
            var_r0 = func_02052e98();
        }
        data_020afb00 = var_r0;
    }
    func_02053028(data_020afb00, arg1, 0, 0x80);
}
