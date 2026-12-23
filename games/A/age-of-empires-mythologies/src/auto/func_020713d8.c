/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020034a0();                             /* extern */
s32 func_020167e4();                             /* extern */
M2C_UNK func_0207db38();                            /* extern */
M2C_UNK func_0207e480();                            /* extern */
extern M2C_UNK data_02158190;

void func_020713d8(void) {
    s32 var_r0;

    if (func_020167e4(0xB) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) && (func_020034a0(1) == 0)) {
        func_0207db38();
        func_0207e480();
    }
}
