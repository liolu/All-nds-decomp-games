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
    virtual s32 v();
};
extern "C" {
void func_020ca170(s32);
void func_020ca164(s8 *);
extern u8 data_0217f2d8[];
s8 *func_020cc3e4(s8 *arg0) {
    *(void **) (arg0 + 0x4) = data_0217f2d8;
    if (((VC0 *) (arg0 + 0x4))->v() == 0) {
        func_020ca170(*(s32 *) (arg0 + 0xC));
        *(s32 *) (arg0 + 0x8) = 0;
    }
    func_020ca164(arg0);
    return arg0;
}
}
