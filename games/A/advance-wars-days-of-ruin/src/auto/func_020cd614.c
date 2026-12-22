#include "m2c.h"

s32 func_020d19b4();                             /* extern */
extern M2C_UNK data_0215d9b8;
extern void **data_027e0058;

s32 func_020cd614(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_0215d9b8, u16 *, 6) << 0x12) >> 0x1E;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 1:
            if (func_020d19b4(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) != 0) {
                return 1;
            }
        default:
            return 0;
    }
}
