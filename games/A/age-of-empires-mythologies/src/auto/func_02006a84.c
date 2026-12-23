/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02006a84(u32 arg0, s32 arg1, s32 arg2) {
    switch (arg0) {
        case 0:
        case 2:
            return arg1 + (arg2 << 5);
        case 1:
        case 3:
            if (arg2 < 0x20) {
                if (arg1 < 0x20) {
                    return arg1 + (arg2 << 5);
                }
                return arg1 + ((arg2 << 5) + 0x3E0);
            }
            if (arg1 < 0x20) {
                return arg1 + (((arg2 - 0x20) << 5) + 0x800);
            }
            return arg1 + (((arg2 - 0x20) << 5) + 0xBE0);
        default:
            return 0;
    }
}
