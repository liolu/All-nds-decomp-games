#include "m2c.h"

u16 NNSi_G2dSplitCharUTF16(u16 **arg0) {
    u16 *p;
    u16 v;

    p     = *arg0;
    v     = *p++;
    *arg0 = p;
    return v;
}
