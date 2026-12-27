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
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
void func_020b1df8(s32);
void func_020022ec(s8 *);
void func_020b1dec(s8 *);
extern s32 data_021698fc;
s8 *func_020b0e24(s8 *self) {
    *(s32 **) (self + 8) = &data_021698fc;
    if (((VC0 *) (self + 8))->v9() == 0) {
        func_020b1df8(*(s32 *) (self + 0x10));
        *(s32 *) (self + 0xC) = 0;
    }
    func_020022ec(self + 8);
    func_020b1dec(self);
    return self;
}
}
