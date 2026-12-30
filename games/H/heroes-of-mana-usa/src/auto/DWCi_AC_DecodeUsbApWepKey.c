/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void MI_CpuCopy8(void *, void *, s32);
extern s8 *data_ov123_020dbe34;
extern s8 *data_ov123_020dbe38;
extern u8 data_ov123_020d50e0[];
extern u8 data_ov123_020d50f0[];

void DWCi_AC_DecodeUsbApWepKey(u8 *in, u8 *out) {
    u8 tmp[13];
    s32 i;

    for (i = 0; i < 13; i++) {
        out[i] = in[i] ^ in[(u32) (i % 7 + 13)];
    }
    for (i = 0; i < 7; i++) {
        out[(u32) (i + 3)] ^= in[(u32) (i + 13)];
    }
    for (i = 0; i < 13; i++) {
        out[i] ^= data_ov123_020dbe34[i];
    }
    MI_CpuCopy8(out, tmp, 13);
    for (i = 0; i < 13; i++) {
        out[data_ov123_020d50e0[i]] = tmp[i];
    }
    for (i = 0; i < 13; i++) {
        out[i] ^= data_ov123_020dbe38[i];
    }
    for (i = 0; i < 13; i++) {
        s32 x  = out[i];
        out[i] = (data_ov123_020d50f0[(x >> 4) & 0xF] << 4) | data_ov123_020d50f0[x & 0xF];
    }
    for (i = 0; i < 3; i++) {
        out[i] ^= out[(u32) (i + 6)];
        out[(u32) (i + 3)] ^= out[(u32) (i + 9)];
        out[(u32) (i + 6)] ^= out[(u32) (i + 3)];
        out[(u32) (i + 9)] ^= out[i];
        out[12] = out[12] ^ out[i];
    }
}
