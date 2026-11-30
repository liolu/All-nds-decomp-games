/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov123_020786b4(u32 *dst, u8 *src, u32 n) {
    u32 i;
    for (i = 0; i < n; i += 4) {
        *dst++ = src[(u32) (i + 3)] | ((src[i] << 24) | (src[(u32) (i + 1)] << 16) | (src[(u32) (i + 2)] << 8));
    }
}
