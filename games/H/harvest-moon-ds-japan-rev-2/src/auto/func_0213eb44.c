/* compiler: 1.2/base */
#include "m2c.h"
s32 func_0213c170(s8 *, s32, s32);
s32 func_0213eb44(s8 *s, s32 a, s32 b) {
    if (*(s32 *) (s + 0x11C) == 0 && func_0213c170(s, a, b) == 0) {
        return 0;
    }
    *(s32 *) (s + 0x11C) += 1;
    return 1;
}
