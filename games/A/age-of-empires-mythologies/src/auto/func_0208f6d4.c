/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020034a0();                             /* extern */
s32 func_020167e4();                             /* extern */
s32 func_0208f488();                     /* extern */
s32 func_0208f4d0();                     /* extern */
extern M2C_UNK data_02158190;

s32 func_0208f6d4(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_020034a0(0) != 0) {
        return 0;
    }
    if (func_020167e4(5) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = func_0208f4d0(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
        return 1;
    }
    if (func_020167e4(4) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = func_0208f488(arg0, M2C_FIELD(arg0, s32 *, 0xE4));
        return 1;
    }
    return 0;
}
