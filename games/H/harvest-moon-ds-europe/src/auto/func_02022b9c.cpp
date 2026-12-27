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
extern void func_02006a50(s8 *, s32, s32);
extern void func_0202440c(s8 *);
extern void func_02139f18(void *, s32, s32);
extern char data_021749a8[], data_02174c1c[], data_021791a4[], data_021791c4[], data_021791e4[], data_02179208[],
    data_02179258[], data_02191dfc[], data_02191ffc[];
s8 *func_02022b9c(s8 *self, s8 *a1, s8 *a2) {
    *(void **) self       = data_02179258;
    *(s32 *) (self + 4)   = 1;
    *(s8 **) (self + 8)   = a1;
    *(void **) self       = data_021791c4;
    *(s32 *) (self + 0xC) = 0;
    func_02006a50(self + 0x10, 0x20, 8);
    *(void **) (self + 0x10) = data_02174c1c;
    func_0202440c(self + 0x1C);
    *(void **) (self + 0x10)  = data_021791e4;
    *(void **) (self + 0x1C)  = data_02179208;
    *(void **) self           = data_021791a4;
    *(void **) (self + 0x220) = data_021749a8;
    *(s32 *) (self + 0x224)   = *(s32 *) (a2 + 4);
    *(s32 *) (self + 0x228)   = *(s32 *) (a2 + 8);
    *(S32 *) (self + 0x22C)   = *(S32 *) (a2 + 0xC);
    func_02139f18(data_02191dfc, ((VC0 *) (*(s8 **) (self + 8) + 0x18))->v7(0), data_02191ffc - data_02191dfc);
    return self;
}
}
