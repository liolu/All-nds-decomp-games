/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212dd88(s32 arg0) {
    if ((arg0 >= 0x1F2) && (arg0 <= 0x220)) {
        return 0;
    }
    if ((arg0 >= 0x222) && (arg0 <= 0x22C)) {
        return 1;
    }
    if ((arg0 >= 0x2C9) && (arg0 <= 0x30D)) {
        return 2;
    }
    if ((arg0 >= 0x269) && (arg0 <= 0x2BD)) {
        return 3;
    }
    return 0xFF;
}
