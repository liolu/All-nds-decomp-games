/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Self {
    virtual void v00(void *a);
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08(s32 a, void *b);
    u8 stack[0x800];
    u8 unk_804[4];
    void *f808;
    void *f80C;
    u8 thread[0xC0];
    u8 queue[0x18];
    s32 f8E8;
    u8 unk_8EC[0xC];
    s32 f8F8;
    u8 unk_8FC[8];
    s32 f904;
};

extern "C" {
extern u8 data_0209706c[];
extern u8 data_020970ac[];
extern u8 data_020970ec[];
extern u8 data_02097128[];
extern u8 data_02097148[];
extern u8 data_0209715c[];
extern u8 data_02097184[];
extern u8 data_020971b4[];
extern u8 data_020b33c0[];
void func_0202d07c(void *);
s32 func_0200508c();
s32 func_02006634();
s32 func_02006450();
Self *func_0202cdf4(s32, void *, void *, s32);
Self *func_0202d088(Self *);
void *func_0202ed50(void *, s32 *);
void func_0200509c(void *, void (*)(void *), void *, void *, u32, u32);
void func_02005390(void *);
void func_020057f4(void *);
void func_0202ce80(s32, void *);

Self *func_0202d144(void *heap, s32 *err) {
    s32 e;
    Self *p;

    if (func_0200508c() == 0) {
        func_0202ce80(0, data_0209706c);
        *err = -1;
        return 0;
    }
    if (func_02006634() == 0) {
        func_0202ce80(0, data_020970ac);
        *err = -1;
        return 0;
    }
    if (func_02006450() == 0) {
        func_0202ce80(0, data_020970ec);
        *err = -1;
        return 0;
    }
    if (*(volatile u32 *) 0x04000210 == 0) {
        func_0202ce80(0, data_02097128);
        *err = -1;
        return 0;
    }
    *err = 0;
    p    = func_0202cdf4(0x908, heap, data_02097148, 4);
    if (p != NULL) {
        p = func_0202d088(p);
    }
    if (p == NULL) {
        func_0202ce80(0, data_0209715c);
        *err = -3;
        return 0;
    }
    p->f808 = func_0202ed50(heap, &e);
    if (p->f808 == NULL || e != 0) {
        func_0202ce80(0, data_02097184);
        *err = -1;
        p->v00(data_020b33c0);
        return 0;
    }
    p->f80C = func_0202ed50(heap, &e);
    if (p->f80C == NULL || e != 0) {
        func_0202ce80(0, data_020971b4);
        *err = -1;
        p->v00(data_020b33c0);
        return 0;
    }
    func_020057f4(p->queue);
    func_0200509c(p->thread, func_0202d07c, p, p->stack + 0x800, 0x800, 0);
    func_02005390(p->thread);
    while (p->f8F8 == 0) {
    }
    p->f904 = 0;
    p->v08(0x10, data_020b33c0);
    return p;
}
}
