/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov056_022260dc(s8 *arg0) {
    if (func_020aa570(arg0 + 0x265c) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x265c)))->v();
    }
}
}
