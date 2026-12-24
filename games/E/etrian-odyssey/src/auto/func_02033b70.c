#include "m2c.h"

extern void *data_020f05b8;

s32 func_02033b70(void) {
    if (data_020f05b8 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_020f05b8, u8 *, 0x2B) == 0) {
        return 1;
    }
    return 0;
}
