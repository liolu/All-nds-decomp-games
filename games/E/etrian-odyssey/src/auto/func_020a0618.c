#include "m2c.h"

s32 func_0202f570();                                /* extern */
extern void *data_020f2d50;

void func_020a0618(void) {
    if (data_020f2d50 == NULL) {
        return;
    }
    if (func_0202f570() == 0) {
        M2C_FIELD(data_020f2d50, u8 *, 0x68) = 4U;
        return;
    }
    if (M2C_FIELD(data_020f2d50, u8 *, 0x68) != 2) {
        M2C_FIELD(data_020f2d50, u8 *, 0x68) = 0U;
    }
}
