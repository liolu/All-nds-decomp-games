#include "m2c.h"

u16 NNSi_G2dSplitCharUTF16(u16 **str) {
    u16 *p;
    u16 v;

    p    = *str;
    v    = *p++;
    *str = p;
    return v;
}
