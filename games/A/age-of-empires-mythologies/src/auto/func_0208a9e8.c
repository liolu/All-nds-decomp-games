/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
extern M2C_UNK data_02158190;

void func_0208a9e8(void) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_020167e4(8) & M2C_FIELD(&data_02158190, u16 *, 2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (func_020167e4(2) & M2C_FIELD(&data_02158190, u16 *, 6)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 0) {
            func_020167e4(3);
        }
    }
}
