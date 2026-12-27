#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual s32 v7(s32);
};
extern "C" {
extern void func_0200b81c(s8 *, s32, s32, s32, s32);
extern void func_02006d90(s8 *, s32, s32);
extern void func_02006df4(s8 *);
extern void func_0201e798();
extern void func_0212d9c8(s32, s32, s32);
extern char data_0216b0a8[];
extern char data_02169c80[];
extern char data_02169bb0[];
extern char data_02169bd4[];
extern s32 data_0213d494[];
s8 *func_02011db0(s8 *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 n;
    s8 *sub;
    func_0200b81c(self, a1, a2, 0, a3);
    sub             = self + 0x1F00;
    *(void **) self = data_0216b0a8;
    func_02006d90(sub, 0x20, 0x18);
    *(void **) (self + 0x1F00) = data_02169c80;
    func_02006df4(sub + 0xC);
    *(void **) (self + 0x1F00)           = data_02169bb0;
    *(void **) (sub + 0xC)               = data_02169bd4;
    *(s8 *) (*(s8 **) (self + 8) + 0x28) = 1;
    func_0201e798();
    n = ((VC0 *) (self + 0x1F0C))->v6() * 2;
    func_0212d9c8(data_0213d494[a4], ((VC0 *) (self + 0x1F0C))->v7(0), n);
    *(u16 *) 0x4000304 &= ~0x8000;
    return self;
}
}
