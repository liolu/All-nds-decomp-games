/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020abc14(...);
void func_ov073_0222d6c0(s32 arg0, s8 *arg1) {
    func_020abc14(arg0, arg1 + 0x34);
    ((VC0 *) (((s8 *) arg1 + 0x34)))->v();
}
}
