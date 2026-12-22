#include "m2c.h"

void *func_02047bfc();                      /* extern */
s32 func_0204f25c();                                /* extern */
extern s32 data_0209b154;

void func_0204f320(void) {
    void *temp_r0;

    temp_r0                        = func_02047bfc(data_0209b154, func_0204f25c());
    M2C_FIELD(temp_r0, u8 *, 0x1A) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x1A) + 1);
}
