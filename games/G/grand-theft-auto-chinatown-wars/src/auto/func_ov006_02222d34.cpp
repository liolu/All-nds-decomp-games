/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020aa9f0(...);
void func_020aabfc(...);
void func_0200c420(...);
void func_ov006_02222d34(s8 *arg0) {
    if (func_020aa570(arg0 + 0x438) != 0) {
        func_020aa9f0(arg0 + 0x438, 0);
        ((VC0 *) (((s8 *) arg0 + 0x438)))->v();
    }
    func_020aabfc((s32) (arg0 + 0x448), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x450), 0);
}
}
