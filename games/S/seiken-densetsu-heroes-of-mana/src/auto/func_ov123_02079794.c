#include "m2c.h"
typedef struct {
    s8 *buf;
    s32 pad;
    s32 len;
    s32 f_c;
} Ctx;
s8 *func_02027750(s8 *, s32);
s32 func_0202771c(s8 *, void *, s32);
s32 func_020294c8(void *);
s32 func_ov123_02082214(s8 *, void *, void *, s32);
extern u8 data_ov123_020d5938[];
extern u8 data_ov123_020d5940[];
extern u8 data_ov123_020d5944[];

s32 func_ov123_02079794(s32 unused, Ctx *ctx, s8 **out, s32 *p3, s32 *p4) {
    s32 sp[5];
    s8 *q;
    s32 n;
    s32 k;
    *out = NULL;
    if (ctx->len < 5) {
        return 0;
    }
    q = func_02027750(ctx->buf, 10);
    if (q != NULL) {
        if (func_0202771c(q - 5, data_ov123_020d5938, 5) != 0) {
            return 3;
        }
        *q = 0;
        if (func_ov123_02082214(ctx->buf, data_ov123_020d5940, sp, 16) == 0) {
            return 3;
        }
        *p3 = func_020294c8(sp);
        if (func_ov123_02082214(ctx->buf, data_ov123_020d5944, sp, 16) == 0) {
            return 3;
        }
        n = func_020294c8(sp);
        k = n + 1;
        if (ctx->len > k + (q - ctx->buf)) {
            if (q[k] != 0) {
                return 3;
            }
            *out     = q + 1;
            *p4      = n;
            ctx->f_c = k + (q - ctx->buf) + 1;
        } else {
            *q = 10;
        }
    }
    return 0;
}
