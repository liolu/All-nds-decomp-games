/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
s32 func_0209e27c();                     /* extern */
s32 func_0209e2a0();                     /* extern */
extern M2C_UNK data_02158190;

void func_0209e2bc(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_020167e4(5) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC4) = func_0209e2a0(arg0, M2C_FIELD(arg0, s32 *, 0xC4));
        return;
    }
    if (func_020167e4(4) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC4) = func_0209e27c(arg0, M2C_FIELD(arg0, s32 *, 0xC4));
    }
}
