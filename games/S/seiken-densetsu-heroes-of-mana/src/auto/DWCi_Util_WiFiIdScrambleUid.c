/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef union {
    u64 v;
    u8 b[8];
} Code64;

extern u8 data_ov123_020d09b4[];
extern u8 data_ov123_020d09ac[];

void MI_CpuCopy8(void *src, void *dst, u32 n);

u64 DWCi_Util_WiFiIdScrambleUid(u32 a, u32 b, u32 c, u32 d) {
    Code64 u;
    u8 tmp[8];
    s32 i;
    s32 t;

    u.v = ((u64) d & 3) | (((u64) c & 1) << 2) | (((u64) b & 0xFFFFFF) << 3) | (((u64) a & 0xFFFF) << 27);
    for (i = 0; i < 6; i++) {
        u.b[i] ^= 0xD6;
    }
    for (i = 0; i < 5; i++) {
        t      = u.b[i];
        u.b[i] = (data_ov123_020d09b4[(t >> 4) & 0xF] << 4) | data_ov123_020d09b4[t & 0xF];
    }
    MI_CpuCopy8(u.b, tmp, 8);
    for (i = 0; i < 5; i++) {
        u.b[data_ov123_020d09ac[i]] = tmp[i];
    }
    u.b[7] = 0;
    u.b[6] = 0;
    u.b[5] &= 7;
    u.v <<= 1;
    u.b[0] |= (u.b[5] >> 3) & 1;
    for (i = 0; i < 6; i++) {
        u.b[i] ^= 0x67;
    }
    u.b[7] = 0;
    u.b[6] = 0;
    u.b[5] &= 7;
    return u.v;
}
