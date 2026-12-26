/* compiler: 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct Ctx {
    u8 *p;
    s32 n;
    s32 z;
} Ctx;

extern u8 data_ov123_020d7a20[];
extern u8 data_ov123_020d7a28[];
extern u8 data_ov123_020d7a2c[];
extern u8 data_ov123_020d7a38[];
extern u8 data_ov123_020d7a3c[];
extern u8 data_ov123_020d7a40[];
extern u8 data_ov123_020d7a44[];
extern u8 data_ov123_020d7a48[];

void MI_CpuFill8(void *, s32, s32);
s8 *func_0202778c(void *, void *);
s32 func_020274a4(void *);
s32 func_0202771c(void *, void *, s32);
s32 func_ov123_020922f0(s32, Ctx *, void *, void *);

s32 func_ov123_02092040(s32 base, s32 flag) {
    s8 *buf;
    s8 *p;
    s8 c3;
    s8 *sec;
    s8 c2;
    s8 c1;
    s8 *end;
    s8 *s;
    Ctx ctx;
    s8 *r;
    s8 *q;
    s8 *n_q;
    s8 *n_p;
    s8 *n_r;
    ctx.p = (u8 *) (base + 0x1a34);
    ctx.n = 0x20;
    ctx.z = 0;
    MI_CpuFill8(ctx.p, 0, 0x100);
    buf = *(s8 **) (base + 0x1a04);
    sec = func_0202778c(buf, data_ov123_020d7a20);
    if (sec == 0) {
        return 0;
    }
    end = sec + 4 + func_020274a4(sec + 4);
    q   = func_0202778c(buf, data_ov123_020d7a28);
    if (q == 0) {
        return 0;
    }
    p    = q + 1;
    c1   = p[3];
    p[3] = 0;
    if (func_ov123_020922f0(base, &ctx, data_ov123_020d7a2c, p) != 1) {
        p[3] = c1;
        return 0;
    }
    p[3] = c1;
    if (flag == 1 || func_0202771c(p, data_ov123_020d7a38, 3) != 0) {
        return 1;
    }
    q = func_0202778c(p + 4, data_ov123_020d7a3c);
    if (q == 0) {
        return 0;
    }
    r = q + 2;
    while (*r != 0xd && r[1] != 0xa) {
        s = func_0202778c(r, data_ov123_020d7a40);
        if (s == 0) {
            break;
        }
        c2 = *s;
        p  = s + 2;
        *s = 0;
        q  = func_0202778c(p, data_ov123_020d7a3c);
        if (q == 0) {
            *s = c2;
            break;
        }
        c3 = *q;
        *q = 0;
        if (func_ov123_020922f0(base, &ctx, r, p) != 1) {
            *s = c2;
            *q = c3;
            return 0;
        }
        r  = p + func_020274a4(p) + 2;
        *s = c2;
        *q = c3;
    }
    n_r = sec + 4;
    if (n_r < end) {
        do {
            n_q = func_0202778c(n_r, data_ov123_020d7a44);
            if (n_q == 0) {
                break;
            }
            c1   = *n_q;
            n_p  = n_q + 1;
            *n_q = 0;
            s    = func_0202778c(n_p, data_ov123_020d7a48);
            if (s == 0) {
                s = func_0202778c(n_p, data_ov123_020d7a3c);
            }
            if (s != 0) {
                c3 = *s;
                *s = 0;
            }
            if (func_ov123_020922f0(base, &ctx, n_r, n_p) != 1) {
                *n_q = c1;
                if (s != 0) {
                    *s = c3;
                }
                return 0;
            }
            n_r  = n_p + func_020274a4(n_p) + 1;
            *n_q = c1;
            if (s != 0) {
                *s = c3;
            }
        } while (n_r < end);
    }
    return 1;
}
