/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"

extern void VBlankIntrWaitInGame(void);
extern void MIi_CpuCopy16(const void *src, void *dst, u32 size);
extern void MIi_CpuClearFast(u32 v, void *dst, u32 size);

void Result_CaptureScreenToObjVram(void) {
    u8 *base;
    VBlankIntrWaitInGame();
    *(u32 *) REG_DISPCAPCNT_ADDR = 0x80300000;
    VBlankIntrWaitInGame();
    base = (u8 *) HW_OBJ_VRAM;
    MIi_CpuCopy16((const void *) 0x06802000, base + 0x10000, 0x8000);
    MIi_CpuCopy16((const void *) 0x06814000, base + 0x18000, 0x8000);
    MIi_CpuClearFast(0, base + 0x18000, 0x3000);
}
