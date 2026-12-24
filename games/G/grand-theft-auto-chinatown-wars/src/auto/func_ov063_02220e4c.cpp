/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a69f4(...);
void func_020a3b24(...);
void func_02016c80(...);
void func_ov063_02220e4c(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020a69f4(arg0 + 0x60, 0);
        ((VC1 *) (((s8 *) arg0 + 0x60)))->v();
    }
    ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    func_020a3b24(1, 1);
    func_02016c80((s32) (arg0 + 0x38));
}
}
