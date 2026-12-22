#include "m2c.h"

M2C_UNK func_0200ecf4();                            /* extern */

u32 func_0203d4f4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return (u32) M2C_FIELD(arg0, u32 *, 0x3ADC) >> 7;
        case 1:
            return (u32) M2C_FIELD(arg0, u32 *, 0x3AE0) >> 7;
        case 2:
            return (u32) M2C_FIELD(arg0, u32 *, 0x3AE4) >> 7;
        default:
            func_0200ecf4();
            return 0U;
    }
}
