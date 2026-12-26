/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    void *data;
    s32 len;
    u8 pad[0x11];
    s8 kind;
} Src;

extern Src data_ov123_020dd58c;

s32 _s32_div_f(s32 a, s32 b);
u16 func_ov123_020a24b0(u16 v);
u32 func_ov123_020a24c8(u32 v);
void func_ov123_020a25ac(void *dst, const void *src, s32 len);

s16 func_ov123_020a2bb8(u8 *buf) {
    s16 n;
    s16 total = 0;
    s16 len;
    u8 *q;
    u32 tmp;

    buf[0] = data_ov123_020dd58c.kind;
    buf[1] = 1;
    len    = data_ov123_020dd58c.len;
    func_ov123_020a25ac(buf + 6, data_ov123_020dd58c.data, len);
    *(u16 *) (buf + 2) = func_ov123_020a24b0(len);
    n                  = _s32_div_f((s16) (len + 6) + 1, 2) * 2;
    *(u16 *) (buf + 4) = func_ov123_020a24b0(n);
    total += n;
    q                = buf + n;
    q[0]             = 0x60;
    q[1]             = 0;
    *(u16 *) (q + 4) = func_ov123_020a24b0(0);
    tmp              = func_ov123_020a24c8(0xe);
    func_ov123_020a25ac(q + 6, &tmp, 4);
    *(u16 *) (q + 2) = func_ov123_020a24b0(4);
    total += 10;
    return total;
}
