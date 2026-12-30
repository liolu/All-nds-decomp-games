#include "m2c.h"
typedef struct {
    s8 *buf;
    s32 pad;
    s32 len;
    s32 f_c;
} Ctx;
s8 *strchr(s8 *, s32);
s32 strncmp(s8 *, void *, s32);
s32 atol(void *);
s32 gpiValueForKey(s8 *, void *, void *, s32);
extern u8 data_ov123_020da098[];
extern u8 data_ov123_020da0a0[];
extern u8 data_ov123_020da0a4[];

s32 gpiReadMessageFromBuffer(s32 unused, Ctx *ctx, s8 **out, s32 *p3, s32 *p4) {
    s32 sp[5];
    s8 *q;
    s32 n;
    s32 k;
    *out = NULL;
    if (ctx->len < 5) {
        return 0;
    }
    q = strchr(ctx->buf, 10);
    if (q != NULL) {
        if (strncmp(q - 5, data_ov123_020da098, 5) != 0) {
            return 3;
        }
        *q = 0;
        if (gpiValueForKey(ctx->buf, data_ov123_020da0a0, sp, 16) == 0) {
            return 3;
        }
        *p3 = atol(sp);
        if (gpiValueForKey(ctx->buf, data_ov123_020da0a4, sp, 16) == 0) {
            return 3;
        }
        n = atol(sp);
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
