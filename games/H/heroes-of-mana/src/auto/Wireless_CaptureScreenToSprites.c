/* compiler: 1.2/sp3 -O1 */
#include "hwregs.h"
#include "m2c.h"

extern void VBlankIntrWaitInGame(void);
extern void MIi_CpuCopy16(void *src, void *dst, u32 size);
extern void MIi_CpuClearFast(u32 value, void *dst, u32 size);

void Wireless_CaptureScreenToSprites(void) {
    u32 base;
    void *d;
    VBlankIntrWaitInGame();
    *(u32 *) REG_DISPCAPCNT_ADDR = 0x80300000;
    VBlankIntrWaitInGame();
    base = 0x6400000;
    d    = (void *) (base + 0x10000);
    MIi_CpuCopy16((void *) 0x6800000, d, 0x8000);
    MIi_CpuCopy16((void *) 0x6814000, (void *) (base + 0x18000), 0x8000);
    d = (void *) (base + 0x15000);
    MIi_CpuClearFast(0, d, 0x3000);
    d = (void *) (base + 0x18000);
    MIi_CpuClearFast(0, d, 0x3000);
}
