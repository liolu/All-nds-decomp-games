/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

s32 func_02094e28(u32 arg0, s16 *arg1) {
    s16 temp_r2;
    s32 temp_r3;

    if (arg0 < 0x80U) {
        return 0;
    }
    temp_r3 = (u8) (arg0 - 0x80) * 4;
    if (*(u16 *) ((s8 *) &data_0213bb18 + temp_r3) == 0) {
        return 0;
    }
    temp_r2 = *(s16 *) ((s8 *) &data_0213bb18 + 2 + temp_r3);
    if (*arg1 != temp_r2) {
        *arg1 = temp_r2;
    }
    return 1;
}
