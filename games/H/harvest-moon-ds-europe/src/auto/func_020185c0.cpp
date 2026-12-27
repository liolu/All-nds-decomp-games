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
extern void func_02006a50(s8 *, s32, s32);
extern void func_02006ab4(s8 *);
extern void func_0202258c(s8 *);
extern void func_020255cc();
extern void func_02139098(s32, s32);
extern void func_02139f18(s32, s32, s32);
extern s32 data_02149e0c[];
extern char data_02174804[], data_02174b4c[], data_02174b70[], data_02174c1c[], data_02177628[], data_02179544[];
s8 *func_020185c0(s8 *self, s32 a1, s32 a2, s32 a3) {
    s32 n;
    s32 n2;
    s8 *sub;
    *(void **) self     = data_02174804;
    *(s32 *) (self + 4) = a2;
    *(s32 *) (self + 8) = a1;
    *(void **) self     = data_02179544;
    func_0202258c(self + 0xC);
    sub             = self + 0x1DA4;
    *(void **) self = data_02177628;
    func_02006a50(sub, 0x20, 0x18);
    *(void **) (self + 0x1DA4) = data_02174c1c;
    func_02006ab4(sub + 0xC);
    *(void **) (self + 0x1DA4) = data_02174b4c;
    *(void **) (sub + 0xC)     = data_02174b70;
    func_020255cc();
    n = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_02139f18(data_02149e0c[a3], ((VC0 *) (self + 0x1DB0))->v7(0), n);
    n2 = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_02139098(((VC0 *) (self + 0x1DB0))->v7(0), n2);
    return self;
}
}
