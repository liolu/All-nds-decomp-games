/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    void *data;
    s32 len;
    u8 pad[0x11];
    s8 kind;
} Src;

extern Src data_ov123_020e20ac;

s32 _s32_div_f(s32 a, s32 b);
u16 AOSS_Htons(u16 v);
u32 AOSS_Htonl(u32 v);
void AOSS_Memcpy(void *dst, const void *src, s32 len);

s16 AOSS_SetStaData(u8 *buf) {
    s16 n;
    s16 total = 0;
    s16 len;
    u8 *q;
    u32 tmp;

    buf[0] = data_ov123_020e20ac.kind;
    buf[1] = 1;
    len    = data_ov123_020e20ac.len;
    AOSS_Memcpy(buf + 6, data_ov123_020e20ac.data, len);
    *(u16 *) (buf + 2) = AOSS_Htons(len);
    n                  = _s32_div_f((s16) (len + 6) + 1, 2) * 2;
    *(u16 *) (buf + 4) = AOSS_Htons(n);
    total += n;
    q                = buf + n;
    q[0]             = 0x60;
    q[1]             = 0;
    *(u16 *) (q + 4) = AOSS_Htons(0);
    tmp              = AOSS_Htonl(0xe);
    AOSS_Memcpy(q + 6, &tmp, 4);
    *(u16 *) (q + 2) = AOSS_Htons(4);
    total += 10;
    return total;
}
