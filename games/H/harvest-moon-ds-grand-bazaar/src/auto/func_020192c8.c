#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern M2C_UNK data_0215a150;

s32 func_020192c8(void) {
    if ((func_0204025c(0x30D) == 0) && (M2C_FIELD(&data_0215a150, s8 *, 6) == 3)) {
        return 0xA6;
    }
    return -1;
}
