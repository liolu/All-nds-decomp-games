#include "m2c.h"

s32 OS_GetConsoleType();

extern M2C_UNK data_021b38c0;

void CTRDGi_CallbackForSetPhi(void) {
    M2C_FIELD(&data_021b38c0, s32 *, 4) = 0;
}
