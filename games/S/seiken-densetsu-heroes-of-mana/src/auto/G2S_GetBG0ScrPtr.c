#include "hwregs.h"
#include "m2c.h"

s32 G2S_GetBG0ScrPtr(void) {
    return (((s32) (*(u16 *) REG_DB_BG0CNT_ADDR & 0x1F00) >> 8) << 0xB) + 0x06200000;
}
