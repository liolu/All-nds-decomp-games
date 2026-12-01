#include "m2c.h"

M2C_UNK func_0204f140(M2C_UNK, s32, M2C_UNK *);

extern M2C_UNK func_0204f2f4;

M2C_UNK OS_UnlockByWord(M2C_UNK, s32, M2C_UNK *);

extern M2C_UNK OSi_FreeCardBus;

void OSi_FreeCartridgeBus(void) {
    *(u16 *) 0x04000204 |= 0x80;
}
