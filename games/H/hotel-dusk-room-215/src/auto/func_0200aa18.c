#include "m2c.h"

s32 func_0200aa18(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_lr;

    temp_lr = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC04);
    if ((s32) (arg2 + temp_lr) >= 0x80) {
        return 0;
    }
    temp_ip                         = arg0 + 0xC04;
    *(s32 *) (temp_ip + (arg1 * 4)) = *(s32 *) (temp_ip + (arg1 * 4)) + arg2;
    return arg0 + 4 + (arg1 << 0xA) + (temp_lr * 8);
}
