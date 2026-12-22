/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02062cec(s32 arg0) {
    if (arg0 <= 6) {
        return 3;
    }
    if ((arg0 >= 7) && (arg0 <= 9)) {
        return 0;
    }
    if ((arg0 >= 0xA) && (arg0 <= 0xF)) {
        return 1;
    }
    if ((arg0 >= 0x10) && (arg0 <= 0x12)) {
        return 2;
    }
    if (arg0 >= 0x13) {
        return 3;
    }
    return -1;
}
