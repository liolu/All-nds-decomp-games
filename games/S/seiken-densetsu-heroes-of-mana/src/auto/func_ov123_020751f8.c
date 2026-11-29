/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_ov123_02075694(u16 *, s32);
void func_02010f74(void *, u32, u32);
void func_ov123_020751f8(u16 *dst, u16 *src, u32 mul, s32 n) {
    s32 m = func_ov123_02075694(src, n);
    s32 i;
    u32 carry = 0;
    i         = carry;
    if (m > 0) {
        do {
            u32 v  = src[i] * mul + carry;
            dst[i] = v;
            i++;
            carry = v >> 16;
        } while (i < m);
    }
    if (i < n) {
        dst[i] = carry;
        i++;
    }
    func_02010f74(dst + i, 0, (n - i) * 2);
}
