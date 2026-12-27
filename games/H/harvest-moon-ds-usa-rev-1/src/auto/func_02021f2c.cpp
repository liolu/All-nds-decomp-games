#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct S32 {
    s32 w[8];
};
extern "C" {
extern void func_02006978(s8 *, s32, s32);
extern void func_020237b8(s8 *);
extern void func_021444e8(void *, s32, s32);
extern char data_0217f3d8[], data_0217f668[], data_0218381c[], data_0218383c[], data_0218385c[], data_02183880[],
    data_021838d0[], data_0219ce70[], data_0219d070[];
s8 *func_02021f2c(s8 *self, s8 *a1, s8 *a2) {
    *(void **) self       = data_021838d0;
    *(s32 *) (self + 4)   = 1;
    *(s8 **) (self + 8)   = a1;
    *(void **) self       = data_0218383c;
    *(s32 *) (self + 0xC) = 0;
    func_02006978(self + 0x10, 0x20, 8);
    *(void **) (self + 0x10) = data_0217f668;
    func_020237b8(self + 0x1C);
    *(void **) (self + 0x10)  = data_0218385c;
    *(void **) (self + 0x1C)  = data_02183880;
    *(void **) self           = data_0218381c;
    *(void **) (self + 0x220) = data_0217f3d8;
    *(s32 *) (self + 0x224)   = *(s32 *) (a2 + 4);
    *(s32 *) (self + 0x228)   = *(s32 *) (a2 + 8);
    *(S32 *) (self + 0x22C)   = *(S32 *) (a2 + 0xC);
    func_021444e8(data_0219ce70, ((VC0 *) (*(s8 **) (self + 8) + 0x18))->v7(0), data_0219d070 - data_0219ce70);
    return self;
}
}
