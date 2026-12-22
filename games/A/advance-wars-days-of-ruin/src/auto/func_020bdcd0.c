#include "m2c.h"

s32 func_020947c0();                                /* extern */
extern void *data_02101e88;

s32 func_020bdcd0(void) {
    if (func_020947c0() != 0) {
        return 0;
    }
    if ((M2C_FIELD(data_02101e88, u8 *, 0x12) == 0) || ((u32) M2C_FIELD(data_02101e88, u8 *, 0x10) < 0x14U)) {
        return 0x20;
    }
    return 0;
}
