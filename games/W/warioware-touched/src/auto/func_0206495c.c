/* compiler: 1.2/base */
#include "m2c.h"

u8 func_0206495c(s32 arg0, s32 arg1) {
    u8 var_ip;

    var_ip = 0;
loop_1:
    if (arg1 == M2C_FIELD(((var_ip * 0x8C) + arg0), u8 *, 0x65)) {
        return var_ip;
    }
    var_ip += 1;
    if ((u32) var_ip >= 0x26U) {
        return 0xFFU;
    }
    goto loop_1;
}
