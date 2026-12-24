#include "m2c.h"

s32 func_02019e6c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    switch (arg2) {                                 /* irregular */
        case 7:
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 0xE5D8) = (u8) (M2C_FIELD(arg0, u8 *, 0xE5D8) & ~1);
            break;
        case 8:
            if ((arg3 == 0) && ((u32) M2C_FIELD(M2C_FIELD(arg1, void **, 0x78), u8 *, 0x31) > 0x1EU)) {
                M2C_FIELD(arg1, u8 *, 0x5C) = (u8) (M2C_FIELD(arg1, u8 *, 0x5C) | 1);
                M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) | 0x20);
            }
            break;
    }
    return 0;
}
