#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_ov002_0218b818(void) {
    if (func_02047b4c(data_02115210, 0x1DB) != 0) {
        return 1;
    }
    return 0;
}
