/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020a3b24(...);
void func_02016c80(...);
void func_ov070_0222297c(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_020a3b24(0, 0);
    func_02016c80((s32) (arg0 + 0x38));
}
}
