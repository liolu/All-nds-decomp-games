/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
void func_020cae30(...);
void func_020c8e68(s8 **arg0) {
    ((VC0 *) (arg0))->v();
    func_020cae30((s32) arg0, 0, 0);
}
}
