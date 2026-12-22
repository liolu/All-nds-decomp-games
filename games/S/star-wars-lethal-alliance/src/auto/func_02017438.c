#include "m2c.h"

u8 func_02017438(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3FC) != 0) {
        return 0U;
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x310), u8 *, 4);
}
