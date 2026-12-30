/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

u64 _s32_div_f(s32, s32);

void AOSS_MakeKey(s32 seed, s8 *key, s32 len, s8 *phrase, s32 phraseLen) {
    s32 n;
    s32 i;
    s32 j;

    n = _s32_div_f(len, 2);
    j = seed % phraseLen;
    for (i = 0; i < n; i++) {
        key[i] = i;
        key[i] ^= phrase[j++];
        if (j >= phraseLen) {
            j = 0;
        }
    }
}
