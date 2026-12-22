/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020ab684();         /* extern */
extern M2C_UNK data_020b7d00;

s32 func_0202da58(void *arg0) {
    if (func_020ab684(arg0 + 8, &data_020b7d00, 8) != 0) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0) <= 0x10U) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 2) > 0x10U) {
        return 1;
    }
    return 0;
}
