#include "hwregs.h"
#include "m2c.h"

s32 G2S_GetBG0CharPtr(void) {
    return (((s32) (*(u16 *) REG_DB_BG0CNT_ADDR & 0x3C) >> 2) << 0xE) + 0x06200000;
}
