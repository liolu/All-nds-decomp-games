/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02091128(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x88:
        case 0x8C:
        case 0x8D:
        /* fallthrough */
        case 0x9C:
        case 0x9B:
        case 0x9A:
            return 1;
        default:
            return 0;
    }
}
