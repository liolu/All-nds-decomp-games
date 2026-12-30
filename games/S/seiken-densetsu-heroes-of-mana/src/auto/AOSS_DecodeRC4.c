/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern s16 data_ov123_020dd5a8;

void AOSS_Memcpy(void *dst, void *src, s32 n);
s32 AOSS_Crc(s32 a, s32 b);
void AOSS_RC4Init(void *o, void *x, s32 n, s32 y);
void AOSS_RC4Encrypt(void *o, s32 a, s32 b, s32 c);
void AOSS_SetError(s32 v);
void AOSS_Free(s32 a);
s32 AOSS_Malloc(s32 a);

typedef struct {
    u8 buf[8];
    s32 spc8;
    s32 pad;
} Fr8;

s32 AOSS_DecodeRC4(s32 a0, s32 a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6) {
    Fr8 f;
    s32 r;

    f.spc8 = AOSS_Malloc(a2);
    if (f.spc8 == 0) {
        AOSS_SetError(2);
        return -1;
    }
    AOSS_Memcpy(&data_ov123_020dd5a8, a4, 2);
    AOSS_Memcpy(&data_ov123_020dd5a8 + 1, a5, a6);
    AOSS_RC4Init(f.buf, &data_ov123_020dd5a8, a6 + 2, a2);
    AOSS_RC4Encrypt(f.buf, a1, a0, a2);
    r = AOSS_Crc(a1, a2);
    if (r != a3) {
        AOSS_SetError(0x12);
        AOSS_Free(f.spc8);
        return -1;
    }
    AOSS_Free(f.spc8);
    return 0;
}
