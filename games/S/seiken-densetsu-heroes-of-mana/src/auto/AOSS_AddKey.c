/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 _s32_div_f(s32 a, s32 b);

void AOSS_AddKey(s8 *key, u8 *buffer, s32 len) {
    s32 n;
    s32 i;
    s32 t;
    u8 v;

    n = _s32_div_f(len, 2);
    i = 0;
    if (n > 0) {
        do {
            t = n + i;
            v = buffer[t];
            v ^= key[i];
            buffer[t] = v;
            i += 1;
        } while (i < n);
    }
}
