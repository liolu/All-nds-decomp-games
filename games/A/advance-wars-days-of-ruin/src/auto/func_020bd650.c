#include "m2c.h"

s32 func_020947c0();                                /* extern */
extern void *data_02101e88;

s32 func_020bd650(void) {
    if (func_020947c0() != 0) {
        return 0x20;
    }
    if (M2C_FIELD(data_02101e88, u8 *, 0x12) != 0) {
        return 0;
    }
    return 0x20;
}
