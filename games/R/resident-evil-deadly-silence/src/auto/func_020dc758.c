/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_020dc8b8(void);

s32 func_020dc758(s8 *key, s32 len, s16 *k0, s16 *k1, s16 *k2) {
    s32 i;
    s16 a;
    s16 b;
    s16 c;

    if (data_0214efd8 == 0) {
        func_020dc8b8();
    }
    *k0 = 0;
    *k1 = 0;
    *k2 = 0;
    if (key == 0 && len <= 0) {
        return 0;
    }
    a = data_02127284;
    for (i = 0; i < len; i++) {
        a = data_02127084[a * data_02127084[key[i] + 0x80] % 1024];
    }
    b = data_02127484;
    for (i = 0; i < len; i++) {
        b = data_02127084[b * data_02127084[key[i] + 0x80] % 1024];
    }
    c = data_02127684;
    for (i = 0; i < len; i++) {
        c = data_02127084[c * data_02127084[key[i] + 0x80] % 1024];
    }
    *k0 = a;
    *k1 = b;
    *k2 = c;
    return 0;
}
