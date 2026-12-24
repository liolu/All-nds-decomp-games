/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov051_022288e4(s8 *arg0) {
    if (func_020aa570(arg0 + 0x2344) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2344)))->v();
    }
}
}
