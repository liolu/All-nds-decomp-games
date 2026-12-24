/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov078_02223d5c(...);
s32 func_020aac08(...);
void func_020aab5c(...);
s32 func_02016cd0(...);
void func_02016c80(...);
s32 func_020a74d8(...);
void func_ov078_022239e4(s32 arg0) {
    func_ov078_02223d5c(arg0, 0, 1);
    if (func_020aac08(arg0 + 0x30) != 0) {
        func_020aab5c(arg0 + 0x30, 0, 1);
    }
    if (func_02016cd0(arg0 + 0x50) != 0) {
        func_02016c80(arg0 + 0x50);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
