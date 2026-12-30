/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "hwregs.h"
#include "m2c.h"

void VBlankIntrWaitInGame(void);
void MIi_CpuCopy16(void *src, void *dst, u32 n);
void MIi_CpuClearFast(u32 v, void *dst, u32 n);

void Sally_CaptureScreenToObjVram(s32 a) {
    u32 base;

    VBlankIntrWaitInGame();
    *(u32 *) REG_DISPCAPCNT_ADDR = 0x80300000;
    VBlankIntrWaitInGame();
    if (a == 0) {
        base = 0x06400000;
        MIi_CpuCopy16((void *) 0x06800800, (void *) (base + 0xA000), 0x8000);
        MIi_CpuCopy16((void *) 0x06810000, (void *) (base + 0x12000), 0x8000);
        MIi_CpuClearFast(0, (void *) (base + 0x15000), 0x600);
    } else {
        base = 0x06400000;
        MIi_CpuCopy16((void *) 0x06800000, (void *) (base + 0xA000), 0x8000);
        MIi_CpuCopy16((void *) 0x06810000, (void *) (base + 0x12000), 0x8000);
        MIi_CpuClearFast(0, (void *) (base + 0xE800), 0x4000);
        MIi_CpuClearFast(0, (void *) (base + 0x15000), 0x600);
    }
}
