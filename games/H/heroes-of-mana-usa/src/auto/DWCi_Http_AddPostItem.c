/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 pad0;
    s8 *cur;
    s8 *end;
} Buf;
typedef struct {
    u8 pad[0x19f4];
    s32 cnt;
    Buf buf;
} Ctx;
extern s8 data_ov123_020dc27c[];
extern s8 data_ov123_020dc280[];
s32 DWCi_Base64Encode(s32, s32, s8 *, s32);
s32 strlen(s8 *);
s32 DWCi_Http_GrowBuffer(Ctx *, Buf *, s32);
s32 OS_SNPrintf(s8 *, s32, s8 *, s8 *);
s32 DWCi_Http_AddPostItem(Ctx *ctx, s8 *str, s32 a, s32 b) {
    s32 n, need, avail, l1;
    s8 *sep;
    Buf *buf;
    buf = &ctx->buf;
    if (ctx->cnt == 0) {
        sep = data_ov123_020dc27c;
    } else {
        sep = data_ov123_020dc280;
    }
    ctx->cnt = ctx->cnt + 1;
    n        = DWCi_Base64Encode(a, b, 0, 0);
    l1       = strlen(sep);
    need     = n + (l1 - 2 + strlen(str));
    avail    = buf->end - buf->cur;
    if (need > avail) {
        if (DWCi_Http_GrowBuffer(ctx, buf, need - avail + 1) == 0) {
            return 1;
        }
        avail = buf->end - buf->cur;
    }
    buf->cur += OS_SNPrintf(buf->cur, avail, sep, str);
    if (DWCi_Base64Encode(a, b, buf->cur, buf->end - buf->cur - 1) < 0) {
        return 1;
    }
    buf->cur += n;
    *buf->cur = 0;
    return 0;
}
