#include "hwregs.h"
#include "m2c.h"

void G3X_SetClearColor(s32 rgb, s32 alpha, s16 depth, s32 polygonId, s32 fog) {
    s32 value;

    value = rgb | (alpha << 0x10) | (polygonId << 0x18);
    if (fog != 0) {
        value |= 0x8000;
    }
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, s32 *, 0) = value;
    M2C_FIELD((void *) REG_CLEAR_COLOR_ADDR, s16 *, 4) = depth;
}
