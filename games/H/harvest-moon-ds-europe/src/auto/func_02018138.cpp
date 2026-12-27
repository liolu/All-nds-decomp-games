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
extern void func_0200c94c(s8 *, s32, s32, s32, s32);
extern void func_02006a50(s8 *, s32, s32);
extern void func_02006ab4(s8 *);
extern void func_02025750();
extern void func_02139f18(s32, s32, s32);
extern char data_021774ec[];
extern char data_02174c1c[];
extern char data_02174b4c[];
extern char data_02174b70[];
extern s32 data_02149e0c[];
s8 *func_02018138(s8 *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 n;
    s8 *sub;
    func_0200c94c(self, a1, a2, 0, a3);
    sub             = self + 0x1F00;
    *(void **) self = data_021774ec;
    func_02006a50(sub, 0x20, 0x18);
    *(void **) (self + 0x1F00) = data_02174c1c;
    func_02006ab4(sub + 0xC);
    *(void **) (self + 0x1F00)           = data_02174b4c;
    *(void **) (sub + 0xC)               = data_02174b70;
    *(s8 *) (*(s8 **) (self + 8) + 0x28) = 1;
    func_02025750();
    n = ((VC0 *) (self + 0x1F0C))->v6() * 2;
    func_02139f18(data_02149e0c[a4], ((VC0 *) (self + 0x1F0C))->v7(0), n);
    *(u16 *) 0x4000304 &= ~0x8000;
    return self;
}
}
