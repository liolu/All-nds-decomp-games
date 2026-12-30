/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 count_digits(u16 *, s32);
extern void MI_CpuFill8(void *, s32, s32);
void CPSi_big_add(u16 *dst, u16 *a, u16 *b, s32 n) {
    s32 i;
    s32 len;
    s32 lb;
    u32 carry;
    len = count_digits(a, n);
    lb  = count_digits(b, n);
    if (len < lb) {
        len = lb;
    }
    if (len != n) {
        len++;
    }
    carry = 0;
    for (i = 0; i < len; i++) {
        u32 s  = a[i] + b[i] + carry;
        dst[i] = (u16) s;
        carry  = s >> 16;
    }
    if (dst == a) {
        return;
    }
    if (dst == b) {
        return;
    }
    MI_CpuFill8(dst + i, 0, (n - i) * 2);
}
