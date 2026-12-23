#include "m2c.h"

s32 func_ov005_020c0478(void *arg0) {
    if (M2C_FIELD(M2C_FIELD((arg0 + (((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x48) - 1) * 4)), void **, 0xB8),
                  u8 *, 0x6D) == 0) {
        return 1;
    }
    return 0;
}
