#include "m2c.h"

extern s32 data_0226e2a0;

u8 func_02081b80(s32 arg0) {
    if (arg0 >= 6) {
        return 0U;
    }
    return M2C_FIELD((data_0226e2a0 + arg0), u8 *, 2);
}
