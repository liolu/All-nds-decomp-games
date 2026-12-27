#include "m2c.h"

s32 func_ov002_02199cf0(); /* extern */

s32 func_ov002_02199c78(void *arg0, s32 arg1, void *arg2) {
    s16 temp_ip;

    if (arg1 >= 0x2710) {
        return 0;
    }
    temp_ip = M2C_FIELD(arg2, s16 *, 8);
    if ((temp_ip != 0x14A) && (temp_ip != 0x14B) && (temp_ip != 0x14C) && (temp_ip != 0x14D) && (temp_ip != 0x14E)) {
        return 0;
    }
    if (M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), s32 *, 8) != 0) {
        return 0;
    }
    return func_ov002_02199cf0(arg0, arg1, temp_ip - 0x12C, 1);
}
