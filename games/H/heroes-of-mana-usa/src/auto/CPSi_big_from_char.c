/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void MI_CpuFill8(void *, s32, s32);
void CPSi_big_from_char(u16 *dst, u8 *src, s32 len, s32 unused) {
    MI_CpuFill8(dst, 0, unused * 2);
    src += len - 1;
    while (len > 1) {
        len -= 2;
        *dst = src[0] + (src[-1] << 8);
        dst++;
        src -= 2;
    }
    if (len > 0) {
        *dst = *src;
    }
}
