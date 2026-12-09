/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"
void func_ov123_020a9f50(u8 *out, u32 *in, u32 n) {
    int i;
    for (i = 0; (u32) i < n; i += 4) {
        out[i]     = *in;
        out[i + 1] = *in >> 8;
        out[i + 2] = *in >> 16;
        out[i + 3] = *in >> 24;
        in++;
    }
}
