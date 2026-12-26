/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern u8 data_02037158[];
static inline s32 conv(s32 c) {
    if (c < 0 || c >= 0x80) {
        return c;
    }
    return data_02037158[c];
}
s8 *func_ov123_020771e8(s8 *p) {
    s8 *start = p;
    s32 c;
    for (c = *p; c != 0; c = *++p) {
        *p = conv(c);
    }
    return start;
}
