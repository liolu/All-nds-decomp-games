#include "hwregs.h"
#include "m2c.h"
void DWCi_GXlInvisible(s32 screen, s32 planes) {
    if (screen == 1) {
        u32 m                                   = ~planes;
        u32 a                                   = ((*(volatile u32 *) REG_DB_DISPCNT_ADDR) & 0x1F00) >> 8;
        (*(volatile u32 *) REG_DB_DISPCNT_ADDR) = ((*(volatile u32 *) REG_DB_DISPCNT_ADDR) & ~0x1F00) | ((m & a) << 8);
    } else {
        u32 m                                = ~planes;
        u32 a                                = ((*(volatile u32 *) REG_DISPCNT_ADDR) & 0x1F00) >> 8;
        (*(volatile u32 *) REG_DISPCNT_ADDR) = ((*(volatile u32 *) REG_DISPCNT_ADDR) & ~0x1F00) | ((m & a) << 8);
    }
}
