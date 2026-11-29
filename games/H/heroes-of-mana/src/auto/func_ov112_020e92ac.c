/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u16 z;
} Ent;

typedef struct {
    u8 pad[0x202];
    u16 a : 2;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 rest : 12;
} Blk;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 pad : 27;
    u32 b29 : 1;
    u32 rest : 2;
} Flg;

typedef struct {
    s32 w0;
    s32 pad4;
    s32 w8;
    u8 pad[0x482 - 0xc];
    u8 cnt;
    u8 pad2[5];
    Flg f;
} Gs;

typedef struct {
    u8 pad[2];
    u8 mode;
} Gm;

extern Gs data_ov112_020ec588;
extern Blk data_ov112_020ed784[];
extern Ent data_ov112_020ec144[];
extern Ent data_ov112_020ec186[];
extern Ent data_ov112_020ec1c8[];
extern Ent data_ov112_020ec216[];
extern Gm data_ov112_020ec584;
extern s32 data_02036738;

extern void func_ov112_020e3be0(void);
extern void func_ov112_020e42f0(s32 a);
extern s32 func_ov112_020e91f8(s32 a);
extern void func_ov112_020e3e44(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 func_ov112_020e7bc8(u32 a, s32 b);
extern void func_ov112_020e3c44(s32 a, s32 b, s32 c, s32 d);
extern s32 func_ov112_020e919c(s32 a);
extern s32 func_ov112_020e924c(void);
extern void func_ov112_020e5010(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_ov112_020e3b84(s32 a, s32 b);
extern void func_ov112_020e48e0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void func_ov112_020e92ac(void) {
    s32 d1;
    s32 k;
    s32 i;
    s32 d2;
    Blk *q;
    s32 w;
    s32 v;
    Ent *p;
    Blk *q2;
    Ent *p2;
    s32 i2;
    s32 k2;

    data_ov112_020ec588.w0 = 0x200;
    data_ov112_020ec588.w8 = 1;
    func_ov112_020e3be0();
    func_ov112_020e42f0(0);
    p = data_ov112_020ec216;
    i = 0;
    k = 0x23;
    do {
        if (i < data_ov112_020ec588.cnt) {
            func_ov112_020e3e44(i, p->x, p->y, p->z + func_ov112_020e91f8(i), 1);
        }
        k++;
        p++;
        i++;
    } while (k < 0x2e);
    i = 0;
    q = data_ov112_020ed784;
    p = data_ov112_020ec144;
    k = 0;
    do {
        if (i < data_ov112_020ec588.cnt) {
            func_ov112_020e3c44(p->x, p->y, p->z + func_ov112_020e7bc8(q->b2, 0), 1);
        }
        k++;
        p++;
        q++;
        i++;
    } while (k < 0xb);
    i2 = 0;
    q2 = data_ov112_020ed784;
    p2 = data_ov112_020ec186;
    k2 = 0xb;
    do {
        if (i2 < data_ov112_020ec588.cnt) {
            func_ov112_020e3c44(p2->x, p2->y, p2->z + func_ov112_020e7bc8(q2->b3, 0), 1);
        }
        k2++;
        p2++;
        q2++;
        i2++;
    } while (k2 < 0x16);
    p = data_ov112_020ec1c8;
    i = 0;
    k = 0x16;
    do {
        if (i < data_ov112_020ec588.cnt) {
            func_ov112_020e3c44(p->x, p->y, p->z + func_ov112_020e919c(i), 1);
        }
        k++;
        p++;
        i++;
    } while (k < 0x21);
    if (data_ov112_020ec584.mode != 0) {
        func_ov112_020e3c44(0xd4, 0xa8, data_ov112_020ec588.f.b29 + 0x81, 1);
    } else {
        func_ov112_020e3c44(0xd4, 0xa8, data_ov112_020ec588.f.b29 + 0x17, 1);
    }
    if (data_ov112_020ec588.f.b0 == 0) {
        func_ov112_020e3c44(0xf0, 0x10, 0xb, 1);
    }
    if (data_ov112_020ec584.mode == 0) {
        d2 = 0;
        d1 = 0;
        v  = func_ov112_020e924c();
        w  = data_02036738;
        if (v < 10) {
            d1 = -4;
        }
        if (w < 10) {
            d2 = -4;
        }
        func_ov112_020e5010(v, d1 + 0x80, 10, 2, 1, 0, 1);
        func_ov112_020e5010(w, d2 + 0xbc, 10, 2, 1, 0, 1);
    }
    func_ov112_020e3b84(0, 0x400);
    if (data_ov112_020ec588.f.b1 == 0) {
        return;
    }
    data_ov112_020ec588.f.b1 = 0;
    if (data_ov112_020ec584.mode != 0) {
        func_ov112_020e48e0(5, 1, 7, 0, 0, 0);
        return;
    }
    func_ov112_020e48e0(3, 1, 6, 0, 0, 0);
}
