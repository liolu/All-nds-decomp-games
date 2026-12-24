#include "m2c.h"

void func_02098234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip                         = arg0 + 0x1306;
    *(u8 *) ((s8 *) temp_ip + arg2) = *(u8 *) ((s8 *) temp_ip + arg2) | (u16) (arg1 - 1);
}
