#include "m2c.h"

s32 func_020063f0();        /* extern */
extern s32 data_02060b2c;
extern M2C_UNK data_0206c014;

s32 func_02007fa8(s32 arg0) {
    s32 temp_r0;

    temp_r0       = func_020063f0(&data_0206c014, arg0 + 0x20, (s32) data_02060b2c >> 0x18, data_02060b2c & ~0xFF000000);
    data_02060b2c = -1;
    return temp_r0 + 0x20;
}
