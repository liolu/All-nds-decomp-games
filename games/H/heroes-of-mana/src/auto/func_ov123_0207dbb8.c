/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Bf {
    u8 *buf;
    s32 cap;
    s32 len;
} Bf;
extern u8 data_ov123_020da114[], data_ov123_020da0e4[], data_ov123_020da12c[], data_ov123_020da140[];
extern u8 data_ov123_020da154[], data_ov123_020da168[], data_ov123_020da178[], data_ov123_020da1a4[], data_ov123_020da1c8[];
void func_02020d04(void *, void *, s32, s32);
u8 *func_ov123_020996b8(u8 *, s32);
void func_ov123_02086078(void *, void *);
s32 func_ov123_0207ae10(s32, u8 *, s32, s32);
s32 func_ov123_0207acc0(s32);
void func_ov123_0208655c(void *, void *, ...);

s32 func_ov123_0207dbb8(void *ctx, s32 fd, Bf *bf, s32 *outLen, s32 *outEof, s32 name) {
    u8 *buf;
    s32 len;
    s32 cap;
    s32 r;
    s32 total;
    s32 eof;
    s32 e;
    if (fd == -1) {
        func_02020d04(data_ov123_020da114, data_ov123_020da0e4, 0, 0x150);
    }
    if (bf == 0) {
        func_02020d04(data_ov123_020da12c, data_ov123_020da0e4, 0, 0x151);
    }
    if (outLen == 0) {
        func_02020d04(data_ov123_020da140, data_ov123_020da0e4, 0, 0x152);
    }
    if (outEof == 0) {
        func_02020d04(data_ov123_020da154, data_ov123_020da0e4, 0, 0x153);
    }
    buf   = bf->buf;
    len   = bf->len;
    cap   = bf->cap;
    total = 0;
    eof   = 0;
    do {
        if (len + 0x800 > cap) {
            cap = len + 0x800;
            buf = func_ov123_020996b8(buf, cap + 1);
            if (buf == 0) {
                func_ov123_02086078(ctx, data_ov123_020da168);
                return 1;
            }
        }
        r = func_ov123_0207ae10(fd, buf + len, cap - len, 0);
        if (r == -1) {
            e = func_ov123_0207acc0(fd);
            if (e != -6 && e != -26 && e != -76) {
                func_ov123_02086078(ctx, data_ov123_020da178);
                return 3;
            }
        } else if (r != 0) {
            len += r;
            total += r;
        } else {
            eof = 1;
            func_ov123_0208655c(ctx, data_ov123_020da1a4, name);
        }
        buf[len] = 0;
    } while (r != -1 && eof == 0 && total < 0x20000);
    if (total != 0) {
        func_ov123_0208655c(ctx, data_ov123_020da1c8, name, total);
    }
    bf->buf = buf;
    bf->len = len;
    bf->cap = cap;
    *outLen = total;
    *outEof = eof;
    return 0;
}
