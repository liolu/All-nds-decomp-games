/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_0208d230(u8 *, u8 *);

void func_ov123_0208cfd0(u8 *key, s32 keylen, u8 *data, s32 len) {
    s16 k;
    u8 i;
    u8 S[256];
    u8 v;
    u8 *p;
    u8 j;
    s16 n;
    u8 t;
    p = S;
    for (k = 0; k < 256; k++) {
        *p++ = k;
    }
    i = 0;
    j = 0;
    p = S;
    for (k = 0; k < 256; k++) {
        j = (j + (*p + key[i])) % 256;
        i = (i + 1) % keylen;
        func_ov123_0208d230(p, &S[j]);
        p++;
    }
    i = 0;
    j = 0;
    n = 0;
    if (len <= 0) {
        return;
    }
    do {
        i = (i + data[n] + 1) % 256;
        j = (S[i] + j) % 256;
        func_ov123_0208d230(&S[i], &S[j]);
        data[n] = data[n] ^ S[(u8) ((S[i] + S[j]) % 256)];
        n++;
    } while (n < len);
}
