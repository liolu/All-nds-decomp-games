/* compiler: 1.2/base -thumb */
#include "m2c.h"
#include "ov123_state.h"

extern AossContext sAossContext;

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

    buf[0] = sAossContext.kind_s8;
    buf[1] = 1;
    len    = sAossContext.nameLen;
    AOSS_Memcpy(buf + 6, sAossContext.name, len);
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
