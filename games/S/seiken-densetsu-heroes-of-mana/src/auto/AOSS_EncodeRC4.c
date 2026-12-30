/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s16 data_ov123_020dd5a8;

s16 AOSS_Rand(void);
void AOSS_Memcpy(void *dst, void *src, s32 n);
s8 AOSS_Crc(s32 a, s32 b);
s32 AOSS_Malloc(s32 a);
void AOSS_Free(s32 a);
void AOSS_RC4Init(void *o, void *x, s32 n, s32 y);
void AOSS_RC4Encrypt(void *o, s32 a, s32 b, s32 c);

typedef struct {
    s16 sp0;
    u8 pad0[2];
    u8 sp4[8];
    s32 spc;
    s32 pad;
} Fr20;

s32 AOSS_EncodeRC4(s32 src2, s32 unused, s32 len, u8 *crcOut, s16 *ivOut, s16 *unused2, s32 unused3) {
    Fr20 f;

    *crcOut = AOSS_Crc(src2, len);
    f.spc   = AOSS_Malloc(len);
    if (f.spc == 0) {
        return -1;
    }
    f.sp0 = AOSS_Rand();
    AOSS_Memcpy(ivOut, &f.sp0, 2);
    AOSS_Memcpy(&data_ov123_020dd5a8, ivOut, 2);
    AOSS_Memcpy(&data_ov123_020dd5a8 + 1, unused2, unused3);
    AOSS_RC4Init(f.sp4, &data_ov123_020dd5a8, unused3 + 2, len);
    AOSS_RC4Encrypt(f.sp4, unused, src2, len);
    AOSS_Free(f.spc);
    return 0;
}
