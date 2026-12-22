/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b447c(s32 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    if ((arg0 < 1) || (arg0 > 0xFF)) {
        return 0;
    }
    return 1;
}
