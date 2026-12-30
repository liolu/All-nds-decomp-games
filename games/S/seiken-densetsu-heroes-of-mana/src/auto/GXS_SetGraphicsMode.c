#include "hwregs.h"
#include "m2c.h"

void GXS_SetGraphicsMode(s32 bgMode) {
    *(s32 *) REG_DB_DISPCNT_ADDR = (*(s32 *) REG_DB_DISPCNT_ADDR & ~7) | bgMode;
}
