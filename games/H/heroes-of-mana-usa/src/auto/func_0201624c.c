#include "m2c.h"

M2C_UNK PMi_SetLCDPower(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0201624c(void) {
    if (*(u16 *) 0x04000304 & 1) {
        return 1;
    }
    return 0;
}
