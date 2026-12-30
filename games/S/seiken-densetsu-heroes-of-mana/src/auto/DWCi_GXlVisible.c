#include "hwregs.h"
#include "m2c.h"

void DWCi_GXlVisible(s32 screen, s32 planes) {
    u32 t;

    if (screen == 1) {
        t                                     = *(volatile s32 *) REG_DB_DISPCNT_ADDR & 0x1F00;
        *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | ((planes | (t >> 8)) << 8);
        return;
    }
    t                                  = *(volatile s32 *) REG_DISPCNT_ADDR & 0x1F00;
    *(volatile s32 *) REG_DISPCNT_ADDR = (*(volatile s32 *) REG_DISPCNT_ADDR & ~0x1F00) | ((planes | (t >> 8)) << 8);
}
