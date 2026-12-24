/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov071_02223330(s8 *arg0) {
    if (func_020aa570(arg0 + 0xb8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xb8)))->v();
    }
}
}
