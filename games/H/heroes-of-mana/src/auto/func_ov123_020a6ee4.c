/* compiler: 1.2/base -thumb */
#include "m2c.h"

typedef struct {
    void *data;
    s32 len;
    u8 pad[0x11];
    s8 kind;
} Src;

extern Src data_ov123_020e20cc;

s32 _s32_div_f(s32 a, s32 b);
u16 func_ov123_020a67dc(u16 v);
u32 func_ov123_020a67f4(u32 v);
void func_ov123_020a68d8(void *dst, const void *src, s32 len);

s16 func_ov123_020a6ee4(u8 *buf) {
    s16 n;
    s16 total = 0;
    s16 len;
    u8 *q;
    u32 tmp;

    buf[0] = data_ov123_020e20cc.kind;
    buf[1] = 1;
    len    = data_ov123_020e20cc.len;
    func_ov123_020a68d8(buf + 6, data_ov123_020e20cc.data, len);
    *(u16 *) (buf + 2) = func_ov123_020a67dc(len);
    n                  = _s32_div_f((s16) (len + 6) + 1, 2) * 2;
    *(u16 *) (buf + 4) = func_ov123_020a67dc(n);
    total += n;
    q                = buf + n;
    q[0]             = 0x60;
    q[1]             = 0;
    *(u16 *) (q + 4) = func_ov123_020a67dc(0);
    tmp              = func_ov123_020a67f4(0xe);
    func_ov123_020a68d8(q + 6, &tmp, 4);
    *(u16 *) (q + 2) = func_ov123_020a67dc(4);
    total += 10;
    return total;
}
