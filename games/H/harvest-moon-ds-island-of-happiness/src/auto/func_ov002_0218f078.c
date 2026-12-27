#include "m2c.h"

extern s32 data_0216bb40;

s32 func_ov002_0218f078(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x784) == 2) && (data_0216bb40 == 1)) {
        return 1;
    }
    return 0;
}
