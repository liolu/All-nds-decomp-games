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
void func_020ca170(s32);
void func_02001ffc(s8 *);
void func_020ca164(s8 *);
extern s32 data_0217f2d8;
s8 *func_020c919c(s8 *self) {
    *(s32 **) (self + 8) = &data_0217f2d8;
    if (((VC0 *) (self + 8))->v9() == 0) {
        func_020ca170(*(s32 *) (self + 0x10));
        *(s32 *) (self + 0xC) = 0;
    }
    func_02001ffc(self + 8);
    func_020ca164(self);
    return self;
}
}
