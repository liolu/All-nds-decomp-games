/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void MIi_CpuClear16(u16 value, void *dst, u32 size);
void MI_CpuCopy8(void *src, void *dst, u32 size);

void WLLA_SetEssid(u8 *essidLen, u8 *bssDesc) {
    volatile u16 zero = 0;

    MIi_CpuClear16(zero, bssDesc + 0xC, 0x20);
    *(u16 *) (bssDesc + 0xA) = (u16) * (u32 *) essidLen;
    MI_CpuCopy8(essidLen + 4, bssDesc + 0xC, *(u16 *) (bssDesc + 0xA));
}
