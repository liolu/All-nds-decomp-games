#include "m2c.h"

s32 func_0207cfb8();                                /* extern */
extern M2C_UNK data_0215d990;

void func_020bf97c(void) {
    s32 temp_r0;

    temp_r0 = func_0207cfb8();
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            M2C_FIELD(&data_0215d990, u16 *, 0x2E) = (u16) (M2C_FIELD(&data_0215d990, u16 *, 0x2E) & ~0x380);
            return;
        case 0x80:
            M2C_FIELD(&data_0215d990, u16 *, 0x2E) = (u16) ((M2C_FIELD(&data_0215d990, u16 *, 0x2E) & ~0x380) | 0x80);
            return;
        default:
            M2C_FIELD(&data_0215d990, u16 *, 0x2E) = (u16) ((M2C_FIELD(&data_0215d990, u16 *, 0x2E) & ~0x380) | 0x80);
            return;
    }
}
