#include "m2c.h"

s32 func_020038a4(s32 arg0, s32 *arg1) {
    s32 temp_ip;

    if (arg0 >= 0) {
        *arg1 = arg0 & 0x7FFFF000;
        return arg0 & (0x7FFFF000U >> 0x13);
    }
    temp_ip = 0 - arg0;
    *arg1   = 0 - (temp_ip & 0x7FFFF000);
    return 0 - (temp_ip & (0x7FFFF000U >> 0x13));
}
