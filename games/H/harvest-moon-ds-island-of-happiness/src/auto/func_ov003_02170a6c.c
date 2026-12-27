#include "m2c.h"

s32 func_ov003_02170a6c(u32 arg0) {
    if (arg0 <= 0xAU) {
        return 0;
    }
    if ((arg0 > 0xAU) && (arg0 <= 0x14U)) {
        return 1;
    }
    return 2;
}
