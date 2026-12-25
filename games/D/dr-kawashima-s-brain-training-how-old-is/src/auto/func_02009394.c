/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02009c50(s32 *a, s32 *b, s32 c, s32 d);
s32 func_02009cfc(u8 *a, s32 b);

s32 func_02009394(u8 *arg0) {
    s32 loc[4];
    s32 r4;
    u8 *p;
    s32 off;

    p   = *(u8 **) (arg0 + 0x8);
    r4  = *(s32 *) (arg0 + 0x30);
    off = r4 << 3;
    if ((u32) off >= (u32) * (s32 *) (p + 0x24)) {
        return 1;
    }
    loc[2] = (s32) p;
    loc[3] = *(s32 *) (p + 0x20) + off;
    func_02009c50(&loc[2], &loc[0], 8, loc[3]);
    *(s32 *) (arg0 + 0x2C) = loc[0];
    *(s32 *) (arg0 + 0x30) = loc[1];
    *(s32 *) (arg0 + 0x34) = r4;
    return func_02009cfc(arg0, 7);
}
