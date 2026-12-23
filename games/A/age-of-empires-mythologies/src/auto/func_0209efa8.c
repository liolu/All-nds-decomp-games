/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
s32 func_0209ef88();                     /* extern */
s32 func_0209ef98();                     /* extern */
extern M2C_UNK data_02158190;

void func_0209efa8(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_020167e4(5) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) = func_0209ef98(arg0, M2C_FIELD(arg0, s32 *, 0xA8));
        return;
    }
    if (func_020167e4(4) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) = func_0209ef88(arg0, M2C_FIELD(arg0, s32 *, 0xA8));
    }
}
