/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020c44e4(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 2:
            return 2;
        case 6:
            if (0xC & arg2) {
                return 0x14;
            }
        default:
            return 0xA;
    }
}
