/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a3b24(...);
s32 func_020a74d8(...);
void func_020a7004(...);
void func_020a71f4(...);
s32 func_02016cd0(...);
void func_02016c80(...);
void func_ov045_022241e0(s32 arg0) {
    func_020af454(arg0);
    func_020a3b24(0, 0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a7004(arg0 + 0x3C, 0, 0, 0,  0,  0,  1,  0,  0,  0);
        func_020a71f4(arg0 + 0x3C, 0);
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_02016cd0(arg0 + 0x44) != 0) {
        func_02016c80(arg0 + 0x44);
    }
}
}
