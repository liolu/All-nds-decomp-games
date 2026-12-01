#include "m2c.h"

M2C_UNK func_02056870(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 PM_GetLCDPower(void) {
    if (*(u16 *) 0x04000304 & 1) {
        return 1;
    }
    return 0;
}
