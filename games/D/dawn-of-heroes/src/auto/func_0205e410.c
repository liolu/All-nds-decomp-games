/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205e408();                                /* extern */
s32 func_0208b814();           /* extern */
M2C_UNK func_020923dc();                 /* extern */
M2C_UNK func_02092d60();            /* extern */
extern void *data_020c4240;

s32 func_0205e410(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if (arg1 == 0) {
        return -1;
    }
    data_020c4240 = arg0;
    func_02092d60(data_020c4240, 0, func_0205e408());
    M2C_FIELD(data_020c4240, s32 *, 0x1A90) = 0;
    M2C_FIELD(data_020c4240, s16 *, 0x1A94) = 0;
    func_020923dc(data_020c4240 + 0x1A96, 0xA001);
    var_r0 = func_0208b814(data_020c4240, arg1, arg2, arg3);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
