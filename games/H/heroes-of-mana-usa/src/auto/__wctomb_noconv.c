#include "m2c.h"

s32 __wctomb_noconv(s8 *s, s8 wchar) {
    if (s == NULL) {
        return 0;
    }
    *s = wchar;
    return 1;
}
