/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02066b98(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    temp_ip = (s32) M2C_FIELD(arg0, s32 *, 0) >> 8;
    temp_r3 = (s32) M2C_FIELD(arg0, s32 *, 4) >> 8;
    temp_r2 = (s32) M2C_FIELD(arg0, s32 *, 0x10) >> 8;
    temp_r1 = (s32) M2C_FIELD(arg0, s32 *, 0x14) >> 8;
    if (arg1 == 1) {
        if ((temp_ip >= (s32) (temp_r2 - 1)) && (temp_ip <= (s32) (temp_r2 + 1))) {
            return 1;
        }
        return 0;
    }
    if ((temp_r3 >= (s32) (temp_r1 - 1)) && (temp_r3 <= (s32) (temp_r1 + 1))) {
        return 1;
    }
    return 0;
}
