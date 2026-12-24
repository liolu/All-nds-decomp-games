/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a3b24(...);
s32 func_02016cd0(...);
void func_02016c80(...);
void func_ov049_02221044(s32 arg0) {
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    func_020a3b24(0, 0);
    if (func_02016cd0(arg0 + 0x54) != 0) {
        func_02016c80(arg0 + 0x54);
    }
}
}
