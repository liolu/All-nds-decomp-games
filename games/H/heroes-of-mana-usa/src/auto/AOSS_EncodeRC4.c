/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s16 data_ov123_020e20c8;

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

s32 AOSS_EncodeRC4(s32 a0, s32 a1, s32 a2, u8 *a3, s16 *a4, s16 *a5, s32 a6) {
    Fr20 f;

    *a3   = AOSS_Crc(a0, a2);
    f.spc = AOSS_Malloc(a2);
    if (f.spc == 0) {
        return -1;
    }
    f.sp0 = AOSS_Rand();
    AOSS_Memcpy(a4, &f.sp0, 2);
    AOSS_Memcpy(&data_ov123_020e20c8, a4, 2);
    AOSS_Memcpy(&data_ov123_020e20c8 + 1, a5, a6);
    AOSS_RC4Init(f.sp4, &data_ov123_020e20c8, a6 + 2, a2);
    AOSS_RC4Encrypt(f.sp4, a1, a0, a2);
    AOSS_Free(f.spc);
    return 0;
}
