#include "m2c.h"

M2C_UNK func_01ffebd8();                         /* extern */
s32 func_01fff1e0();                             /* extern */
s32 func_0202f650();                             /* extern */
s32 func_02040d20();              /* extern */
M2C_UNK func_02040dc8();        /* extern */
M2C_UNK func_0205878c();      /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_02049488(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;

    sp0     = arg2;
    temp_r4 = func_02040d20(&data_021c0570, arg0);
    temp_r5 = func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    var_r6  = 0;
loop_1:
    func_02040dc8(&sp8, arg1, arg3, var_r6);
    func_02040dc8(&sp4, sp0, arg4, var_r6);
    func_0205878c(temp_r4, sp8, sp4, 0);
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_01fff1e0(temp_r5) == 0) {
        if (func_02040d20(&data_021c0570, arg0) == 0) {
            return 1;
        }
        var_r6 += arg5;
        if (var_r6 > 0x1000) {
            goto block_5;
        }
        goto loop_1;
    }
block_5:
    if (func_01fff1e0(temp_r5) == 0) {
        func_0205878c(temp_r4, arg3, arg4, 0);
    }
    return 1;
}
