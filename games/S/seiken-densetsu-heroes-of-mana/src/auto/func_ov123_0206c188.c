/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 func_ov123_0206c228(s32 a, s32 b, s32 c);
s32 func_ov123_0206c188(s32 a, s32 b, s32 c, s32 d) {
    s32 t = func_ov123_0206c228(a, b, d);
    s32 u = func_ov123_0206c228(c + 0xc, 8, t);
    s32 s = u + b;
    if (s & 0x10000) {
        s = (s + 1) & 0xffff;
    }
    return s != 0xffff;
}
