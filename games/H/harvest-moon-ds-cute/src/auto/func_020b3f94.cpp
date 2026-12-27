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
void func_020b1df8(s32);
extern u8 data_02169710[];
s8 *func_020b3f94(s8 *arg0) {
    *(void **) (arg0 + 0xC) = data_02169710;
    if (((VC0 *) (arg0 + 0xC))->v() == 0) {
        func_020b1df8(*(s32 *) (arg0 + 0x14));
        *(s32 *) (arg0 + 0x10) = 0;
    }
    return arg0;
}
}
