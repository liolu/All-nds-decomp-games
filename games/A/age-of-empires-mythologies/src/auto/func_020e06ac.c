/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e06a4();                                /* extern */
M2C_UNK func_02115554();            /* extern */
s32 func_0211bd9c();                /* extern */
M2C_UNK func_02120ad0();                 /* extern */
extern void *data_0215fd34;

s32 func_020e06ac(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (arg1 == 0) {
        return -1;
    }
    data_0215fd34 = arg0;
    func_02115554(data_0215fd34, 0, func_020e06a4());
    M2C_FIELD(data_0215fd34, s32 *, 0x1A90) = 0;
    M2C_FIELD(data_0215fd34, s16 *, 0x1A94) = 0;
    func_02120ad0(data_0215fd34 + 0x1A96, 0xA001);
    var_r0 = func_0211bd9c(data_0215fd34, arg1, arg2);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
