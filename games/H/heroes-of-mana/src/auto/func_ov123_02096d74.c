/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct A {
    u8 pad[0xC];
    void *xc;
} A;

typedef struct B {
    u8 pad[0x800];
    s32 x800;
    u8 pad804[0xC];
    void *x810;
    u8 pad814[0x1C];
} B;

typedef struct Buf {
    u8 *x0;
    u8 *x4;
    u8 *x8;
    s32 xc;
} Buf;

typedef struct C {
    u8 pad0[0x101C];
    s32 timeout;
    s32 state;
    u8 pad1024[0x100];
    s32 x1124;
    u8 pad1128[4];
    void *x112c;
    s32 x1130;
    u16 h1134;
    u8 pad1136[2];
    A a;
    u8 pad1148[0x54];
    B b;
    u8 pad19cc[0x2C];
    void *x19f8;
    u8 pad19fc[0xC];
    Buf buf;
    u8 mutex[0x18];
    s32 x1a30;
    s32 x1a34;
} C;

extern s32 data_ov123_020df220;
extern u8 data_ov123_020dc13c[];

void func_ov123_020971c0(C *);
void *func_ov123_020971ac(C *);
void func_ov123_0206d318(void);
void MI_CpuFill8(void *, s32, s32);
void func_ov123_0209691c(void);
void func_ov123_02077470(void *, s32);
void func_ov123_020740d4(s32);
void func_ov123_0206d34c(s32, s32, void *);
s32 func_ov123_0206d108(void);
void func_ov123_0206d2f8(void);
void func_ov123_0206d3e4(void);
s32 func_02024c28(void *);
s32 func_ov123_0206c804(void *, s32);
void func_ov123_0206c720(void);
s32 func_ov123_0209721c(C *);
u64 func_0200f510(void);
s32 func_ov123_0206c770(void);
void *func_ov123_0206ce0c(s32 *);
void MI_CpuCopy8(void *, void *, s32);
void OS_LockMutex(void *);
void func_0200e644(void *);
s32 func_ov123_020970ac(C *);
void func_ov123_0206cd00(u32);
void func_ov123_0206d014(void);
void func_ov123_0206cf80(void);

void func_ov123_02096d74(C *c) {
    s32 timeout;
    A *a;
    B *b;
    u32 len;
    Buf *buf;
    void *p;
    s32 n;
    u64 start;
    s32 room;
    s32 flag;
    void *src;

    timeout = c->timeout;
    a       = &c->a;
    b       = &c->b;
    buf     = &c->buf;
    flag    = 0;
    if (timeout <= 0) {
        timeout = 60000;
    }
    func_ov123_020971c0(c);
    p = func_ov123_020971ac(c);
    if (p == NULL) {
        c->state = 2;
        return;
    }
    c->x112c = p;
    func_ov123_0206d318();
    if (c->x1130 == 1) {
        MI_CpuFill8(b, 0, sizeof(B));
        b->x810 = func_ov123_0209691c;
        b->x800 = c->x1124;
        a->xc   = b;
        func_ov123_02077470(data_ov123_020dc13c, 0xB);
        func_ov123_020740d4(1);
    }
    func_ov123_0206d34c(0, c->h1134, p);
    if (func_ov123_0206d108() != 0) {
        c->state = 3;
        func_ov123_0206d2f8();
        func_ov123_0206d3e4();
        return;
    }
    p = c->x19f8;
    n = func_ov123_0206c804(p, func_02024c28(p));
    if (n <= 0) {
        c->state = 5;
        goto end;
    }
    func_ov123_0206c720();
    if (func_ov123_0209721c(c) == 0) {
        c->state = 7;
        goto end;
    }
    buf->x4 = buf->x0;
    buf->x8 = buf->x0 + buf->xc;
    start   = func_0200f510();
    do {
        if (data_ov123_020df220 == 0) {
            c->state = 5;
            goto end;
        }
        n = func_ov123_0206c770();
        if (n < 0) {
            goto fail;
        }
        if (n > 0) {
            start = func_0200f510();
            src   = func_ov123_0206ce0c(&n);
            if (src == NULL) {
                goto fail;
            }
            room = buf->x8 - 1 - buf->x4;
            len  = (n < room) ? n : room;
            MI_CpuCopy8(src, buf->x4, len);
            buf->x4 += len;
            *buf->x4 = 0;
            if (flag == 1) {
                OS_LockMutex(c->mutex);
                c->x1a34 += len;
                func_0200e644(c->mutex);
            } else {
                flag = func_ov123_020970ac(c);
            }
            if ((u32) n > len) {
                func_ov123_0206cd00(n);
                goto fail;
            }
            func_ov123_0206cd00(len);
        }
        if (c->x1a30 >= 0 && c->x1a34 >= c->x1a30) {
            goto fail;
        }
        if (((func_0200f510() - start) * 64) / 0x82EA > (u64) (s64) timeout) {
            c->state = 6;
            goto end;
        }
    } while (func_ov123_0209721c(c) != 0);
    c->state = 7;
    goto end;
fail:
    func_ov123_0206d014();
    func_ov123_0206cf80();
    func_ov123_0206d2f8();
    func_ov123_0206d3e4();
    c->state = 8;
    return;
end:
    func_ov123_0206d014();
    func_ov123_0206cf80();
    func_ov123_0206d2f8();
    func_ov123_0206d3e4();
}
