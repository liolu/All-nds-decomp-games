/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010664(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x13:
            return 5;
        case 0x8F:
            return 7;
        case 0xC5:
        case 0xBA:
        case 0x8:
            return 8;
        default:
            return 0;
    }
}
