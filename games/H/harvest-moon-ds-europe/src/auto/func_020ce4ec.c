#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
} P;
typedef struct A {
    u8 p0[4];
    s32 f4;
    u8 f8;
    u8 f9;
    u8 fa;
    u8 pb[1];
    s32 fc;
    s32 f10;
    s32 f14;
    u8 p18[0x20];
    u16 f38;
    u8 p3a[0x48];
    s8 f82;
} A;
typedef struct B {
    u8 p0[4];
    u16 f4_0 : 3;
    u16 f4_3 : 13;
    u8 p6[5];
    u8 fb_0 : 1;
    u8 fb_1 : 1;
    u8 fb_2 : 6;
    u8 pc[2];
    s16 fe;
} B;
void func_02004bc4(void *, u8);
s32 func_020c9c38(A *, s32, u32);
P func_020d10f4(A *);
u8 *func_020ea090(A *);
void func_020ea2ec(A *, s32, s32, s32);
void func_020ea3b0(A *, s16, s32);
void func_020ea464(A *, s32);
void func_020ea514(A *, s32);
void func_020ea77c(A *, s32);
void func_020eac30(A *);
void func_020eacfc(u8 *, s32 *, s32 *);
u8 *func_020ead74(s32, s32, s32, s32);
s32 func_020ee53c(s32, s32, s32);
u8 *func_02118bdc(s32, s32);
void func_02124ba4(void *, u16);
void func_0212544c(void *, s32, s16, s32);
extern s32 data_021c0e20;
typedef struct {
    u8 p0[0x6170];
    struct {
        u8 a;
        u8 t;
        u8 r[6];
    } e[7];
} G;
extern u8 data_022bcb88[];
extern u8 data_022bd5dc[];
extern u8 data_022bd5f4[];

void func_020ce4ec(A *a, s32 arg1) {
    s32 r;
    s32 dy;
    B *b;
    s32 v;
    u8 *q;
    s32 y, x;
    s32 sx, sy;
    s32 n2;
    s32 kind;
    P s4;
    s32 n;

    b = (B *) (((a->f4 - 0x37) * 0x18) + (data_021c0e20 + 0x5EAC));
    if (b->fb_1) {
        return;
    }
    r = func_020c9c38(a, arg1, b->fb_1);
    if (r == 0) {
        return;
    }
    func_020ea77c(a, 0);
    func_020eac30(a);
    if (b->f4_0 != 3) {
        return;
    }
    switch (((s8 *) func_020ea090(a))[5]) {
        case 0:
            dy = -0x1400;
            v  = func_020ee53c(r, a->f10 >> 0xB, (a->f14 - 0x1400) >> 0xB);
            break;
        case 2:
            dy = 0x800;
            v  = func_020ee53c(r, a->f10 >> 0xB, (a->f14 + 0x800) >> 0xB);
            break;
        default:
            return;
    }
    if ((v & 0xF0) != 0x10) {
        return;
    }
    y = a->f14;
    x = a->f10;
    if (a->fa != 0) {
        n = a->fc;
    } else {
        n = ((s8 *) func_020ea090(a))[4];
    }
    q = func_020ead74(n, x, dy + y, 0);
    if (q == NULL) {
        return;
    }
    kind = q[4];
    if (kind != 1) {
        if (kind < 0x41) {
            return;
        }
        if (kind > 0x47) {
            return;
        }
    }
    if (kind != 1 && ((u8 *) (data_021c0e20 + (kind - 0x41) * 8))[0x6171] != 1) {
        return;
    }
    sx = a->f10;
    sy = a->f14;
    func_020eacfc(q, &sx, &sy);
    if (kind != 1) {
        sy -= 0x2000;
    } else {
        sy += 0x800;
    }
    func_020ea2ec(a, sx, sy, kind);
    a->f82 = 2;
    b->fe  = 0;
    s4     = func_020d10f4(a);
    if (a->f8 != 0) {
        func_0212544c(data_022bcb88, 2, s4.x, 1);
        func_02124ba4(data_022bd5dc, a->f38);
        a->f8 = 0;
    }
    if (a->f9 != 0) {
        func_0212544c(data_022bcb88, 2, s4.x, 0);
        func_02124ba4(data_022bd5f4, a->f38);
        a->f9 = 0;
    }
    q = func_02118bdc(arg1, 0);
    if (q != NULL && *(s32 *) (q + 4) == kind) {
        func_020ea3b0(a, s4.x, 0);
        func_020ea464(a, 2);
        func_020ea514(a, 0);
        a->f9 = 1;
    }
    func_02004bc4((u8 *) a + 0x10, a->f9);
}
