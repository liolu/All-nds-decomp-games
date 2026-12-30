/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"

void VBlankIntrWaitInGame(void);
void MIi_CpuCopy16(s32 src, s32 dst, s32 size);
void MIi_CpuClearFast(s32 value, s32 dst, s32 size);

void Option_CaptureScreenToObjVram(void) {
    u32 base;

    VBlankIntrWaitInGame();
    *(volatile u32 *) REG_DISPCAPCNT_ADDR = 0x80300000;
    VBlankIntrWaitInGame();
    base = 0x6400000;
    MIi_CpuCopy16(0x6802000, base + 0x10000, 0x8000);
    MIi_CpuCopy16(0x6814000, base + 0x18000, 0x8000);
    MIi_CpuClearFast(0, base + 0x13000, 0x1000);
    MIi_CpuClearFast(0, base + 0x18000, 0x3000);
}
