/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Bf {
    u8 *buf;
    s32 cap;
    s32 len;
} Bf;
extern u8 data_ov123_020da0f4[], data_ov123_020da0c4[], data_ov123_020da10c[], data_ov123_020da120[];
extern u8 data_ov123_020da134[], data_ov123_020da148[], data_ov123_020da158[], data_ov123_020da184[], data_ov123_020da1a8[];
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
        func_02020d04(data_ov123_020da0f4, data_ov123_020da0c4, 0, 0x150);
    }
    if (bf == 0) {
        func_02020d04(data_ov123_020da10c, data_ov123_020da0c4, 0, 0x151);
    }
    if (outLen == 0) {
        func_02020d04(data_ov123_020da120, data_ov123_020da0c4, 0, 0x152);
    }
    if (outEof == 0) {
        func_02020d04(data_ov123_020da134, data_ov123_020da0c4, 0, 0x153);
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
                func_ov123_02086078(ctx, data_ov123_020da148);
                return 1;
            }
        }
        r = func_ov123_0207ae10(fd, buf + len, cap - len, 0);
        if (r == -1) {
            e = func_ov123_0207acc0(fd);
            if (e != -6 && e != -26 && e != -76) {
                func_ov123_02086078(ctx, data_ov123_020da158);
                return 3;
            }
        } else if (r != 0) {
            len += r;
            total += r;
        } else {
            eof = 1;
            func_ov123_0208655c(ctx, data_ov123_020da184, name);
        }
        buf[len] = 0;
    } while (r != -1 && eof == 0 && total < 0x20000);
    if (total != 0) {
        func_ov123_0208655c(ctx, data_ov123_020da1a8, name, total);
    }
    bf->buf = buf;
    bf->len = len;
    bf->cap = cap;
    *outLen = total;
    *outEof = eof;
    return 0;
}
