/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern u8 sLowerCaseMap[];
static inline s32 conv(s32 c) {
    if (c < 0 || c >= 0x80) {
        return c;
    }
    return sLowerCaseMap[c];
}
s8 *_strlwr(s8 *p) {
    s8 *start = p;
    s32 c;
    for (c = *p; c != 0; c = *++p) {
        *p = conv(c);
    }
    return start;
}
