/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s8 data_ov123_020dbec0[];

void DWCi_Acc_U64ToString32(u64 v, s32 len, s8 *out) {
    s32 n = (len + 4) / 5;
    s32 i;
    s8 *t;
    s8 *p;
    t = data_ov123_020dbec0;
    i = 0;
    if (n > 0) {
        p = out + n;
        p--;
        do {
            p[-i] = t[v & 0x1F];
            v >>= 5;
            i++;
        } while (i < n);
    }
    out[n] = 0;
}
