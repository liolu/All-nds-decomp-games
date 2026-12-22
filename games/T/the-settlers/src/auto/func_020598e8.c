#include "m2c.h"

s32 func_0205bf64();                    /* extern */
extern u8 data_0209b0e8;
extern M2C_UNK data_0209b15c;

s32 func_020598e8(void) {
    if (!(func_0205bf64(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2), data_0209b0e8) & 0x20)) {
        return 1;
    }
    return 0;
}
