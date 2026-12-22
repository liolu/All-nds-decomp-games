/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02014e6c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1E) == arg1) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1F) == arg1) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x20) != arg1) {
        return 1;
    }
    return 0;
}
