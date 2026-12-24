#include "m2c.h"

void func_02098478(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_r3;

    if (arg1 < 0) {
        return;
    }
    if (arg1 > 0x80) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 > 0x10) {
        return;
    }
    temp_ip = arg0 + 0x882;
    temp_r3 = arg1 * 4;
    *(s16 *) ((s8 *) temp_ip + temp_r3) &= (u8) ((1 << arg2) ^ 0xFF);
}
