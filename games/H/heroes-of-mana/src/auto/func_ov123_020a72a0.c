/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern u8 data_ov123_020dd4c4[];
typedef struct {
    s32 pad[3];
    s32 flags;
} Ov123St;
extern Ov123St data_ov123_020e20cc;

s32 func_ov123_020a678c(u16);
s32 func_ov123_020a74d8(u8 *, s32);
s32 func_ov123_020a7408(u8 *, s32);
s32 func_ov123_020a73c4(u8 *, s32);

s32 func_ov123_020a72a0(s32 a0, u8 *a1, s32 a2, s32 a3, s32 a4) {
    u8 *p;
    s32 bits;
    s32 cnt;
    u8 *tbl;
    u8 *cur;
    s32 n;
    s32 r;
    s32 base;
    s32 limit;

    p    = a1;
    cnt  = a2;
    bits = 0;
    if (cnt <= 0) {
        return -2;
    }
    tbl = data_ov123_020dd4c4 + a0;
    for (;;) {
        cur = p;
        if (*p == *tbl) {
            break;
        }
        n = func_ov123_020a678c(*(u16 *) (p + 2)) + 4;
        p += n;
        cnt -= n;
        if (cnt <= 0) {
            return -4;
        }
    }
    p += 4;
    cnt   = func_ov123_020a678c(*(u16 *) (cur + 2));
    base  = a3 + a0 * 0x350;
    limit = a4 + ((a0 + 3) << 7);
    do {
        switch (*p) {
            case 3:
                r = func_ov123_020a74d8(p, base + 8);
                bits |= 1;
                break;
            case 4:
                r = func_ov123_020a74d8(p, base + 0x138);
                bits |= 2;
                break;
            case 5:
                r = func_ov123_020a7408(p, base + 0x268);
                bits |= 4;
                break;
            case 6:
                r = func_ov123_020a7408(p, base + 0x2D8);
                bits |= 8;
                break;
            case 10:
                r = func_ov123_020a73c4(p, limit);
                break;
            default:
                r = -3;
                break;
        }
        if (r != 0) {
            return r;
        }
        n = func_ov123_020a678c(*(u16 *) (p + 2)) + 4;
        p += n;
        cnt -= n;
    } while (cnt > 0);
    data_ov123_020e20cc.flags |= bits;
    return 0;
}
