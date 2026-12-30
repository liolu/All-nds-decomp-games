#include "hwregs.h"
#include "m2c.h"

s32 G2S_GetBG1ScrPtr(void) {
    return (((s32) (*(u16 *) REG_DB_BG1CNT_ADDR & 0x1F00) >> 8) << 0xB) + 0x06200000;
}
