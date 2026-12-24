/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
void func_02055d70(...);
void func_0205bfe8(s8 *arg0, s32 arg1, s32 arg2) {
    ((VC0 *) ((s8 *) (arg0) + 0xF4))->v((s32) (arg1), (s32) (arg2));
    func_02055d70((s32) arg0, arg1, arg2);
}
}
