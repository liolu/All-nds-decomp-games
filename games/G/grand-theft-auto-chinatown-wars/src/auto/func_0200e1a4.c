/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c8e8();        /* extern */
s32 func_020edd60();                       /* extern */
M2C_UNK func_020ee310();                   /* extern */
extern M2C_UNK data_0217203c;
extern M2C_UNK data_021ede18;

void func_0200e1a4(s32 arg0, s32 arg1) {
loop_1:
    if (func_0200c8e8(&data_0217203c, arg1, 8, 0) == 0) {
        func_020ee310(&data_021ede18);
        if (func_020edd60(&data_021ede18) == 0) {
        loop_3:
            goto loop_3;
        }
        goto loop_1;
    }
}
