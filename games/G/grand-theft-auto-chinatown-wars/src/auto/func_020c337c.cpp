/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32);
};
extern "C" {
void func_020c337c(s8 ***arg0, s32 arg1) {
    ((VC0 *) (*arg0))->v((s32) (arg1));
}
}
