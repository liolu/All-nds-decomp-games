#include "m2c.h"

s32 DWCi_AC_GetPowerOption(void *config) {
    if (GET_BITS(M2C_FIELD(config, u8 *, 0xD0B), 0, 2) == 1) {
        return 0x30000;
    }
    return 0x20000;
}
