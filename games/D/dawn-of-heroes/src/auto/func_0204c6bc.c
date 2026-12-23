/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002260();                   /* extern */
s32 func_0204c3f0();                   /* extern */
M2C_UNK func_0204c700();            /* extern */
extern s32 data_020bff20;

s32 func_0204c6bc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02002260(0x3C0, data_020bff20 + 0x20, 0);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0204c3f0(temp_r0, arg1, M2C_FIELD(arg0, s32 *, 0x3B8));
    }
    func_0204c700(arg0 + 0x3AC, data_020bff20 + 0x40, var_r4);
    return var_r4;
}
