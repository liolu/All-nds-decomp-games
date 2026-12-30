#include "hwregs.h"
#include "m2c.h"

extern s32 gGXState;

void GX_InitGXState(void) {
    M2C_FIELD(&gGXState, s16 *, 0)                   = 0;
    M2C_FIELD(&gGXState, s16 *, 2)                   = 0;
    M2C_FIELD(&gGXState, s16 *, 4)                   = 0;
    M2C_FIELD(&gGXState, s16 *, 6)                   = 0;
    M2C_FIELD(&gGXState, s16 *, 8)                   = 0;
    M2C_FIELD(&gGXState, s16 *, 0xA)                 = 0;
    M2C_FIELD(&gGXState, s16 *, 0xC)                 = 0;
    M2C_FIELD(&gGXState, s16 *, 0xE)                 = 0;
    M2C_FIELD(&gGXState, s16 *, 0x10)                = 0;
    M2C_FIELD(&gGXState, s16 *, 0x12)                = 0;
    M2C_FIELD(&gGXState, s16 *, 0x14)                = 0;
    M2C_FIELD(&gGXState, s16 *, 0x16)                = 0;
    M2C_FIELD(&gGXState, s16 *, 0x18)                = 0;
    M2C_FIELD((void *) REG_VRAMCNT_A_ADDR, s32 *, 0) = 0;
    M2C_FIELD((void *) REG_VRAMCNT_A_ADDR, s8 *, 4)  = 0;
    M2C_FIELD((void *) REG_VRAMCNT_A_ADDR, s8 *, 5)  = 0;
    M2C_FIELD((void *) REG_VRAMCNT_A_ADDR, s8 *, 6)  = 0;
    M2C_FIELD((void *) REG_VRAMCNT_A_ADDR, s16 *, 8) = 0;
}
