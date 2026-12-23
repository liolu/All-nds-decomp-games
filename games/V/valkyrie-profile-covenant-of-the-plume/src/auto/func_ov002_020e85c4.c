#include "m2c.h"

void func_ov002_020e85c4(void *arg0, s8 arg1) {
    s32 var_ip;

    if (arg1 == 1) {
        var_ip = 0x1F;
    } else {
        var_ip = 0x11;
    }
    *(s32 *) 0x04001000          = (*(s32 *) 0x04001000 & ~0x1F00) | (var_ip << 8);
    M2C_FIELD(arg0, s8 *, 0x268) = arg1;
}
