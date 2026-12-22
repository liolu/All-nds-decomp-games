#include "m2c.h"

s32 func_020c60c8();                                /* extern */
s32 func_020c6350();                                /* extern */
s32 func_020cccdc();                             /* extern */
extern void **data_027e0058;

s32 func_020c70ec(void) {
    u32 temp_r0;
    void *temp_r3;

    if (((u32) (*M2C_FIELD(*data_027e0058, u8 **, 0x52D0) << 0x1A) >> 0x1A) != 0xD) {
        return 2;
    }
    if (func_020c60c8() == 0) {
        return 2;
    }
    if (func_020c6350() == 0) {
        return 2;
    }
    temp_r3 = *data_027e0058;
    if ((M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r3, s16 *, 0x52DC) +
                               M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r3, s16 *, 0x52DE) * 2)), u16 *, 0x3758))),
                   u8 *, 0x1420) &
         0x1F) != 1) {
        return 2;
    }
    temp_r0 = (u32) (M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x52D0), u16 *, 6) << 0x15) >> 0x1C;
    if (temp_r0 == 0) {
        return 2;
    }
    if (func_020cccdc(temp_r0) != 0) {
        return 0;
    }
    return 2;
}
