#include "m2c.h"

s32 func_0200ee64();        /* extern */
extern s32 data_020e2a9c;
extern M2C_UNK data_020f1514;

s32 func_02010d28(s32 arg0) {
    s32 temp_r0;

    temp_r0       = func_0200ee64(&data_020f1514, arg0 + 0x20, (s32) data_020e2a9c >> 0x18, data_020e2a9c & ~0xFF000000);
    data_020e2a9c = -1;
    return temp_r0 + 0x20;
}
