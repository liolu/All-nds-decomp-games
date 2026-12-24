/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02026c50(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r2;
    void *temp_r1;

    temp_ip = arg1 - 0x80;
    temp_r2 = arg2 - 0x60;
    if ((arg3 >= 0) && (arg3 < (s32) *M2C_FIELD(arg0, u16 **, 0x44))) {
        temp_r1 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x4C) + (arg3 * 4));
        if ((temp_ip >= (s32) M2C_FIELD(temp_r1, s16 *, 4)) && (temp_ip <= (s32) M2C_FIELD(temp_r1, s16 *, 0)) &&
            (temp_r2 >= (s32) M2C_FIELD(temp_r1, s16 *, 6)) && (temp_r2 <= (s32) M2C_FIELD(temp_r1, s16 *, 2))) {
            return 1;
        }
    }
    return 0;
}
