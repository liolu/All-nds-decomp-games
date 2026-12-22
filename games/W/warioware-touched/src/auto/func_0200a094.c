/* compiler: 1.2/base */
#include "m2c.h"

u32 func_0200a094(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 0:
            return (u32) (M2C_FIELD(((arg1 * 6) + arg0), u16 *, 0xC) << 0x11) >> 0x14;
        case 1:
            return (u32) (M2C_FIELD(((arg1 * 6) + arg0), u16 *, 0xE) << 0x14) >> 0x14;
        case 2:
            return (u32) (M2C_FIELD(((arg1 * 6) + arg0), u16 *, 0x10) << 0x14) >> 0x14;
        default:
            return 0U;
    }
}
