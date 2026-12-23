/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02030c48(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x10:
            return 0;
        case 0x100010:
            return 1;
        case 0x200010:
            return 2;
        case 0x300010:
            return 3;
        default:
            return 0;
    }
}
