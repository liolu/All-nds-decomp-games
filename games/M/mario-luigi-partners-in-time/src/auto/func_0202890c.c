/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02028404();                                /* extern */
s32 func_0202858c(); /* extern */
extern u8 data_0205e328;
extern M2C_UNK data_020602ec;
extern M2C_UNK data_020602fc;

s32 func_0202890c(s32 arg0, M2C_UNK *arg1, M2C_UNK arg2) {
    M2C_UNK *var_r1;
    M2C_UNK var_r2;
    s32 var_r0;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    if (data_0205e328 == 0) {
        return 0;
    }
    switch (var_r0) {                               /* irregular */
        case 2:
            var_r1 = &data_020602ec;
            var_r2 = 0x40;
            var_r0 = 0x1FC0;
            break;
        case 0:
            var_r1 = &data_020602ec;
            var_r2 = 0x10;
            var_r0 = 0x1FC0;
            break;
        case 1:
            var_r1 = &data_020602fc;
            var_r0 = 0x1FD0;
            var_r2 = 0x20;
            break;
    }
    if (func_0202858c(var_r0, var_r1, var_r2, 0) == 0) {
        return 0;
    }
    if (func_02028404() != 0) {
        return 1;
    }
    return 0;
}
