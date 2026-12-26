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
    s32 x112c;
    u16 h1130;
    u8 pad1132[2];
    A a;
    u8 pad1144[0x54];
    B b;
    u8 pad19c8[0x2C];
    void *x19f4;
    u8 pad19f8[0xC];
    Buf buf;
    u8 mutex[0x18];
    s32 x1a2c;
    s32 x1a30;
} C;

extern s32 data_ov123_020da700;
extern u8 data_ov123_020d79bc[];

void func_ov123_02092fc0(C *);
void *func_ov123_02092fac(C *);
void func_ov123_020691a4(void);
void MI_CpuFill8(void *, s32, s32);
void func_ov123_02092724(void);
void func_ov123_020732fc(void *, s32);
void func_ov123_0206ff60(s32);
void func_ov123_020691d8(s32, s32, void *);
s32 func_ov123_02068f94(void);
void func_ov123_02069184(void);
void func_ov123_02069270(void);
s32 func_020274a4(void *);
s32 func_ov123_02068690(void *, s32);
void func_ov123_020685ac(void);
s32 func_ov123_0209301c(C *);
u64 func_0200fdf8(void);
s32 func_ov123_020685fc(void);
void *func_ov123_02068c98(s32 *);
void MI_CpuCopy8(void *, void *, s32);
void OS_LockMutex(void *);
void func_0200eed4(void *);
s32 func_ov123_02092eac(C *);
void func_ov123_02068b8c(u32);
void func_ov123_02068ea0(void);
void func_ov123_02068e0c(void);

void func_ov123_02092b7c(C *c) {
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
    func_ov123_02092fc0(c);
    p = func_ov123_02092fac(c);
    if (p == NULL) {
        c->state = 2;
        return;
    }
    func_ov123_020691a4();
    if (c->x112c == 1) {
        MI_CpuFill8(b, 0, sizeof(B));
        b->x810 = func_ov123_02092724;
        b->x800 = c->x1124;
        a->xc   = b;
        func_ov123_020732fc(data_ov123_020d79bc, 0xB);
        func_ov123_0206ff60(1);
    }
    func_ov123_020691d8(0, c->h1130, p);
    if (func_ov123_02068f94() != 0) {
        c->state = 3;
        func_ov123_02069184();
        func_ov123_02069270();
        return;
    }
    p = c->x19f4;
    n = func_ov123_02068690(p, func_020274a4(p));
    if (n <= 0) {
        c->state = 5;
        goto end;
    }
    func_ov123_020685ac();
    if (func_ov123_0209301c(c) == 0) {
        c->state = 7;
        goto end;
    }
    buf->x4 = buf->x0;
    buf->x8 = buf->x0 + buf->xc;
    start   = func_0200fdf8();
    do {
        if (data_ov123_020da700 == 0) {
            c->state = 5;
            goto end;
        }
        n = func_ov123_020685fc();
        if (n < 0) {
            goto fail;
        }
        if (n > 0) {
            start = func_0200fdf8();
            src   = func_ov123_02068c98(&n);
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
                c->x1a30 += len;
                func_0200eed4(c->mutex);
            } else {
                flag = func_ov123_02092eac(c);
            }
            if ((u32) n > len) {
                func_ov123_02068b8c(n);
                goto fail;
            }
            func_ov123_02068b8c(len);
        }
        if (c->x1a2c >= 0 && c->x1a30 >= c->x1a2c) {
            goto fail;
        }
        if (((func_0200fdf8() - start) * 64) / 0x82EA > (u64) (s64) timeout) {
            c->state = 6;
            goto end;
        }
    } while (func_ov123_0209301c(c) != 0);
    c->state = 7;
    goto end;
fail:
    func_ov123_02068ea0();
    func_ov123_02068e0c();
    func_ov123_02069184();
    func_ov123_02069270();
    c->state = 8;
    return;
end:
    func_ov123_02068ea0();
    func_ov123_02068e0c();
    func_ov123_02069184();
    func_ov123_02069270();
}
