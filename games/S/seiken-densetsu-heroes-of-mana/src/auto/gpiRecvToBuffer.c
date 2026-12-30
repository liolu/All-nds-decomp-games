/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Bf {
    u8 *buf;
    s32 cap;
    s32 len;
} Bf;
extern u8 data_ov123_020d5994[], data_ov123_020d5964[], data_ov123_020d59ac[], data_ov123_020d59c0[];
extern u8 data_ov123_020d59d4[], data_ov123_020d59e8[], data_ov123_020d59f8[], data_ov123_020d5a24[], data_ov123_020d5a48[];
void __msl_assertion_failed(void *, void *, s32, s32);
u8 *DWCi_GsRealloc(u8 *, s32);
void gpiSetErrorString(void *, void *);
s32 recv(s32, u8 *, s32, s32);
s32 gsSocketGetLastError(s32);
void gsDebugFormat(void *, void *, ...);

s32 gpiRecvToBuffer(void *ctx, s32 fd, Bf *bf, s32 *outLen, s32 *outEof, s32 name) {
    u8 *buf;
    s32 len;
    s32 cap;
    s32 r;
    s32 total;
    s32 eof;
    s32 e;
    if (fd == -1) {
        __msl_assertion_failed(data_ov123_020d5994, data_ov123_020d5964, 0, 0x150);
    }
    if (bf == 0) {
        __msl_assertion_failed(data_ov123_020d59ac, data_ov123_020d5964, 0, 0x151);
    }
    if (outLen == 0) {
        __msl_assertion_failed(data_ov123_020d59c0, data_ov123_020d5964, 0, 0x152);
    }
    if (outEof == 0) {
        __msl_assertion_failed(data_ov123_020d59d4, data_ov123_020d5964, 0, 0x153);
    }
    buf   = bf->buf;
    len   = bf->len;
    cap   = bf->cap;
    total = 0;
    eof   = 0;
    do {
        if (len + 0x800 > cap) {
            cap = len + 0x800;
            buf = DWCi_GsRealloc(buf, cap + 1);
            if (buf == 0) {
                gpiSetErrorString(ctx, data_ov123_020d59e8);
                return 1;
            }
        }
        r = recv(fd, buf + len, cap - len, 0);
        if (r == -1) {
            e = gsSocketGetLastError(fd);
            if (e != -6 && e != -26 && e != -76) {
                gpiSetErrorString(ctx, data_ov123_020d59f8);
                return 3;
            }
        } else if (r != 0) {
            len += r;
            total += r;
        } else {
            eof = 1;
            gsDebugFormat(ctx, data_ov123_020d5a24, name);
        }
        buf[len] = 0;
    } while (r != -1 && eof == 0 && total < 0x20000);
    if (total != 0) {
        gsDebugFormat(ctx, data_ov123_020d5a48, name, total);
    }
    bf->buf = buf;
    bf->len = len;
    bf->cap = cap;
    *outLen = total;
    *outEof = eof;
    return 0;
}
