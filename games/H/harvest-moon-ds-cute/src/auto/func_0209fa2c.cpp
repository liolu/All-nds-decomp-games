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
extern s32 data_02169710;
extern s32 data_021cf9b4;
s8 *func_0209fa2c(s8 *self) {
    data_021cf9b4          = 0;
    *(s32 **) (self + 0xC) = &data_02169710;
    if (((VC0 *) (self + 0xC))->v9() == 0) {
        func_020b1df8(*(s32 *) (self + 0x14));
        *(s32 *) (self + 0x10) = 0;
    }
    return self;
}
}
