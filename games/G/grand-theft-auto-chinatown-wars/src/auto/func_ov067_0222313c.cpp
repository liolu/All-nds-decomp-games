/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov067_0222313c(s8 *arg0) {
    if (func_020aa570(arg0 + 0x95c) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x95c)))->v();
    }
}
}
