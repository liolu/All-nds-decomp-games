#include "m2c.h"

s32 DWCi_AC_GetAuthOption(void *config) {
    if (GET_BITS(M2C_FIELD(config, u8 *, 0xD0B), 2, 2) == 1) {
        return 0xC0000;
    }
    return 0x80000;
}
