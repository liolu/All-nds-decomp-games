/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 func_02024ea0(void *, void *, u16);
extern u8 *data_ov123_020e163c;
s32 func_ov123_02091208(void) {
    u8 *b;
    u8 *me;
    u32 i;
    u32 cur;
    u32 n;
    u8 *base;
    b    = data_ov123_020e163c;
    cur  = b[0xD13];
    base = b + 0x474;
    me   = base + cur * 0xC0;
    if (b[0xD0D] >= 6) {
        return 1;
    }
    n = b[0xD12];
    for (i = 0; i < n; i = (u8) (i + 1)) {
        if (i != cur && b[i * 4 + 0x445] < 6) {
            if (func_02024ea0(me, base + i * 0xC0, *(u16 *) (b + i * 0xC0 + 0x47A)) == 0) {
                return 2;
            }
        }
    }
    return 1;
}
