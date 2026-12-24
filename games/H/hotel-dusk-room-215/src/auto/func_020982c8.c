#include "m2c.h"

void func_020982c8(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x2F) {
        return;
    }
    if (arg2 > 7U) {
        return;
    }
    temp_ip = arg0 + 0x1388;
    *(u8 *) ((s8 *) temp_ip + arg1) |= (1 << arg2);
}
