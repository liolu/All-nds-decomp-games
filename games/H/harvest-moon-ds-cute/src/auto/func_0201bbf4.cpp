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
extern void func_02006d90(s8 *, s32, s32);
extern void func_0201d490(s8 *);
extern void func_0212d9c8(void *, s32, s32);
extern char data_02169a48[], data_02169c80[], data_0216c53c[], data_0216c55c[], data_0216c57c[], data_0216c5a0[],
    data_0216c5f0[], data_0217dd28[], data_0217df28[];
s8 *func_0201bbf4(s8 *self, s8 *a1, s8 *a2) {
    *(void **) self       = data_0216c5f0;
    *(s32 *) (self + 4)   = 1;
    *(s8 **) (self + 8)   = a1;
    *(void **) self       = data_0216c55c;
    *(s32 *) (self + 0xC) = 0;
    func_02006d90(self + 0x10, 0x20, 8);
    *(void **) (self + 0x10) = data_02169c80;
    func_0201d490(self + 0x1C);
    *(void **) (self + 0x10)  = data_0216c57c;
    *(void **) (self + 0x1C)  = data_0216c5a0;
    *(void **) self           = data_0216c53c;
    *(void **) (self + 0x220) = data_02169a48;
    *(s32 *) (self + 0x224)   = *(s32 *) (a2 + 4);
    *(s32 *) (self + 0x228)   = *(s32 *) (a2 + 8);
    *(S32 *) (self + 0x22C)   = *(S32 *) (a2 + 0xC);
    func_0212d9c8(data_0217dd28, ((VC0 *) (*(s8 **) (self + 8) + 0x18))->v7(0), data_0217df28 - data_0217dd28);
    return self;
}
}
