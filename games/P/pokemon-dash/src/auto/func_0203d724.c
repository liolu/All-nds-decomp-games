/* compiler: 1.2/b56 */
/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

typedef struct Sub Sub;
typedef struct Mg Mg;
typedef struct Cam Cam;
typedef struct Gs Gs;
typedef struct Tb Tb;
typedef struct Cf Cf;

struct Sub {
    u8 unk_0[0x10];
    s32 f10;
};
struct Mg {
    u8 unk_0[0x14];
    s32 f14;
    u8 unk_18[0x2c - 0x18];
    Sub *p2c;
};
struct Cam {
    u8 unk_0[0x8c];
    s32 f8c;
};
struct Gs {
    u8 unk_0[0x154];
    Cam *p154;
};
struct Tb {
    u8 unk_0[8];
    s32 f8;
};
struct Cf {
    u8 unk_0[4];
    s32 f4;
};

extern s32 func_020464e8(void *, s32);
extern void func_0207d968(Mg *, s32, s32, s32, s32, s32, s32);
extern void func_0207da08(Mg *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_0207dad8(Mg *, void *);
extern void func_0207e1ec(Mg *, s32);
extern void func_0207e324(Mg *, void *);
extern void func_0207e900(void *, s32, s32, s32);
extern void func_0207f0a0(Sub *, s32, s32, s32);
extern void func_0207f174(Sub *, void *, s32, s32, s32);
extern void func_0207f28c(void *, void *, s32, s32);
extern void func_020802b0(void *, s32, void *, s32);
extern void func_02081edc(void *);
extern u8 *func_02081fec(s32);
extern void *func_02082044(s32);
extern void func_0208376c(void *, s32, s32);
extern void func_02085848(u8 *, u8 *, void *);
extern u8 data_020cf204[];
extern u8 data_020cf224[];
extern u8 data_020cf240[];
extern u8 data_020cf264[];
extern u8 data_020cf27c[];
extern u8 data_020cf29c[];
extern u8 data_020cf2b8[];
extern u8 data_020cf2d0[];
extern u8 data_020cf2e8[];
extern u8 data_020cf308[];
extern u8 data_020cf328[];
extern s32 data_020d3de8;
extern s32 data_020d4534;
extern Gs *data_020d5164;
extern u8 data_020d518c;
extern void *data_020d51a8;
extern Cf *data_020d51cc;
extern void *data_020d51d8;
extern void *data_020d51e4;
extern Mg *data_020d51e8;
extern void *data_020d5200;
extern void *data_020d5228;
extern void *data_020d522c;
extern Tb *data_020d5230;
extern Mg *data_020d5274;
extern Mg *data_020d5278;
extern s32 data_020d52e4;
extern s32 data_020d5410;
extern u16 *data_020d541c;
extern s32 data_020d5420;
extern s32 data_020d5424;

void func_0203d724(void) {
    u8 sp18[4];
    u8 sp1c[4];
    u8 sp20[4];
    u8 sp24[4];
    void *r4;
    u8 *buf;
    s32 i;
    s32 n;
    s32 v;
    s32 t;
    s32 d;
    Mg *m;
    Mg *g;
    void *o;
    s32 q;
    s32 e;

    r4 = func_02082044(0x14);
    if (r4 != 0) {
        func_0207e900(r4, 1, 0x7000, 0);
    }
    data_020d5228 = r4;
    func_0207e324(data_020d5274, r4);
    e = data_020d4534;
    if (data_020d5274->p2c != 0) {
        func_0207f0a0(data_020d5274->p2c, e, 0, 0x40);
    }
    if (data_020d518c != 0) {
        g = data_020d5274;
        if (g->p2c != 0) {
            func_0207f174(g->p2c, data_020cf204, 0x24, 0, 0x1000);
        }
    } else {
        g = data_020d5274;
        if (g->p2c != 0) {
            func_0207f174(g->p2c, data_020cf224, 0x24, 0, 0x5800);
        }
    }
    g = data_020d5274;
    if (g->p2c != 0) {
        func_0207f174(g->p2c, data_020cf240, 0x24, 0x5800, 0x1800);
    }
    func_0207f28c(data_020d522c, data_020cf264, 0x20, 0x200);
    o             = func_02081fec(0xe40);
    data_020d541c = (u16 *) o;
    if (data_020d518c != 0) {
        switch (data_020d3de8) {
            case 0:
            case 1: {
                buf = func_02081fec(0x360);
                func_020802b0(data_020cf27c, 0x28, buf, 0x360);
                i = 0;
                do {
                    data_020d541c[i] = buf[i];
                    i++;
                } while (i < 0x360);
                func_02081edc(buf);
            } break;
            default: {
                func_020802b0(data_020cf27c, 0x28, o, 0x6c0);
            } break;
        }
    } else {
        func_020802b0(data_020cf29c, 0x28, o, 0xe40);
    }
    switch (data_020d52e4) {
        case 3:
        case 4:
            n = 0;
            do {
                if (func_020464e8(&data_020d52e4, n) < 0) {
                    break;
                }
                n++;
            } while (n < 5);
            data_020d5420 = n;
            if (data_020d5164->p154->f8c < 0) {
                data_020d5420 = n + 1;
            }
            break;
        case 5:
            data_020d5420 = 1;
            break;
        default:
            data_020d5420 = data_020d51cc->f4;
            break;
    }
    t = data_020d5420;
    v = (1 - t) * -0x18;
    t *= 0x3c;
    if (v > 0x140) {
        v = 0x140;
    }
    t             = (s32) ((u32) t + ((u32) t >> 31)) >> 1;
    t             = (t + (s32) ((u32) (t >> 2) >> 29)) >> 3;
    data_020d5424 = v;
    data_020d5410 = t;
    r4            = func_02082044(8);
    if (r4 != 0) {
        func_0208376c(r4, 1, -1);
    }
    data_020d5200 = r4;
    r4            = func_02082044(8);
    if (r4 != 0) {
        func_0208376c(r4, 1, -1);
    }
    data_020d51a8 = r4;
    sp1c[0]       = 0x48;
    sp1c[1]       = 0x40;
    sp1c[2]       = 0xe8;
    sp1c[3]       = 0;
    sp18[0]       = 0xff;
    sp18[1]       = 0xff;
    sp18[2]       = 0xff;
    sp18[3]       = 0;
    func_02085848(sp18, sp1c, data_020d5200);
    sp24[0] = 0xf0;
    sp24[1] = 0x60;
    sp24[2] = 0x40;
    sp24[3] = 0;
    sp20[0] = 0xff;
    sp20[1] = 0xff;
    sp20[2] = 0xff;
    sp20[3] = 0;
    func_02085848(sp20, sp24, data_020d51a8);
    g = data_020d5278;
    if (g->p2c != 0) {
        func_0207f174(g->p2c, data_020cf2b8, 0x24, 0, 0);
    }
    func_0207f28c(data_020d51e4, data_020cf2d0, 0x20, 0x200);
    r4 = func_02082044(0x14);
    if (r4 != 0) {
        func_0207e900(r4, 1, 0x1040, 1);
    }
    data_020d51d8 = r4;
    func_0207dad8(data_020d51e8, r4);
    e = data_020d4534;
    if (data_020d51e8->p2c != 0) {
        func_0207f0a0(data_020d51e8->p2c, e, 0, 0x40);
    }
    switch (data_020d52e4) {
        case 5:
        case 9:
            func_0207f28c(data_020d5230, data_020cf2e8, 0x20, 0x200);
            break;
        case 10:
            func_0207f28c(data_020d5230, data_020cf308, 0x20, 0x200);
            break;
        default:
            func_0207f28c(data_020d5230, data_020cf328, 0x20, 0x200);
            break;
    }
    q = data_020d5230->f8;
    m = data_020d51e8;
    if (m->p2c != 0) {
        d = (m->f14 == 1) ? 0x40 : 0x20;
        n = m->p2c->f10 / d;
    } else {
        n = -1;
    }
    func_0207da08(m, 0x20, 2, q, 0, 0, n + 1, 0, 0, 0);
    q = data_020d5230->f8;
    m = data_020d51e8;
    if (m->p2c != 0) {
        d = (m->f14 == 1) ? 0x40 : 0x20;
        n = m->p2c->f10 / d;
    } else {
        n = -1;
    }
    func_0207d968(m, 0x20, 0x16, q, 0, 2, n);
    func_0207e1ec(data_020d51e8, 0);
}
