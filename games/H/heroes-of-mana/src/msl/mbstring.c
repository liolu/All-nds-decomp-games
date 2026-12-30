#include "m2c.h"

s32 __mbtowc_noconv(s16 *pwc, u8 *s, s32 n) {
    if (s == NULL) {
        return 0;
    }
    if (n == 0) {
        return -1;
    }
    if (pwc != NULL) {
        *pwc = (s16) *s;
    }
    if ((s8) *s == 0) {
        return 0;
    }
    return 1;
}
