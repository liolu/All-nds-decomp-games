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
extern void func_02006978(s8 *, s32, s32);
extern void func_020069dc(s8 *);
extern void func_0202191c(s8 *);
extern void func_02024978();
extern void func_021436e0(s32, s32);
extern void func_021444e8(s32, s32, s32);
extern s32 data_021546ac[];
extern char data_0217f2a4[], data_0217f598[], data_0217f5bc[], data_0217f668[], data_02181d04[], data_02183bbc[];
s8 *func_020179cc(s8 *self, s32 a1, s32 a2, s32 a3) {
    s32 n;
    s32 n2;
    s8 *sub;
    *(void **) self     = data_0217f2a4;
    *(s32 *) (self + 4) = a2;
    *(s32 *) (self + 8) = a1;
    *(void **) self     = data_02183bbc;
    func_0202191c(self + 0xC);
    sub             = self + 0x1DA4;
    *(void **) self = data_02181d04;
    func_02006978(sub, 0x20, 0x18);
    *(void **) (self + 0x1DA4) = data_0217f668;
    func_020069dc(sub + 0xC);
    *(void **) (self + 0x1DA4) = data_0217f598;
    *(void **) (sub + 0xC)     = data_0217f5bc;
    func_02024978();
    n = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_021444e8(data_021546ac[a3], ((VC0 *) (self + 0x1DB0))->v7(0), n);
    n2 = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_021436e0(((VC0 *) (self + 0x1DB0))->v7(0), n2);
    return self;
}
}
