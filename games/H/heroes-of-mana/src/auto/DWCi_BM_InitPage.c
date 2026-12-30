/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuClear16(u16, void *, u32);

void DWCi_BM_InitPage(u8 *pages, s32 page) {
    MIi_CpuClear16(0, pages + (page << 8), 0x100);
    pages[(page << 8) + 0xE7] = 0xFF;
}
