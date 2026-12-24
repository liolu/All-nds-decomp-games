/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_02074094(...);
void func_0207a234(s32 arg0) {
    func_02074094(arg0);
    ((VC0 *) (((s8 *) arg0 + 0x10)))->v();
}
}
