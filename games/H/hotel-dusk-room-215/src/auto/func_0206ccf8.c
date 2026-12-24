#include "m2c.h"

s32 func_01ff9930();
s32 func_0207e8a8();
extern M2C_UNK data_020fd898;

s32 func_0206ccf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;

    if (func_01ff9930(arg0 + 0x8C, arg2, arg2, arg3) != -1) {
        var_ip = arg0 + 0x8C;
    } else {
        var_ip = arg0 + 0x19C;
    }
    return func_0207e8a8(&data_020fd898, 0, (s32) (s16) arg1, arg2, var_ip);
}
