/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02004420(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_ip;
    s32 temp_r3;

    temp_ip = arg2 >> 1;
    temp_r3 = 0 - temp_ip;
    if ((arg0 < temp_r3) || ((s32) (temp_ip + 0x100) < arg0) || (arg1 < temp_r3) || ((s32) (temp_ip + 0xC0) < arg1)) {
        return 0;
    }
    return 1;
}
