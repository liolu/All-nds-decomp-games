#include "hwregs.h"
#include "m2c.h"

void FX_DivAsync(s32 numer, s32 denom) {
    M2C_FIELD((void *) REG_DIVCNT_ADDR, s16 *, 0)    = 1;
    M2C_FIELD((void *) REG_DIVCNT_ADDR, s32 *, 0x10) = 0;
    M2C_FIELD((void *) REG_DIVCNT_ADDR, s32 *, 0x14) = numer;
    M2C_FIELD((void *) REG_DIVCNT_ADDR, s32 *, 0x18) = denom;
    M2C_FIELD((void *) REG_DIVCNT_ADDR, s32 *, 0x1C) = 0;
}
