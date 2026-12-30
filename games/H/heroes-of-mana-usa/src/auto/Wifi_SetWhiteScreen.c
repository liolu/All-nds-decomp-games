#include "hwregs.h"
#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);
s32 Wifi_InitVideo();

void Wifi_SetWhiteScreen(void) {
    s32 *dispcnt;

    Wifi_InitVideo();
    dispcnt = (s32 *) REG_DISPCNT_ADDR;
    dispcnt[0] &= ~0x1F00;
    dispcnt[0x400] &= ~0x1F00;
    MIi_CpuClear16(0x7FFF, 0x05000000, 0x200);
    MIi_CpuClear16(0x7FFF, HW_DB_BG_PLTT, 0x200);
}
