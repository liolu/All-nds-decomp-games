/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020acb10(...);
void func_020acd88(...);
void func_020a719c(...);
s32 func_02016cd0(...);
void func_02016c80(...);
void func_02016f44(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020acb10(arg0 + 0x1C) != 0) {
            func_020acd88(arg0 + 0x1C);
        }
        func_020a719c(arg0 + 0x1C, 0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_02016cd0(arg0 + 0x48) != 0) {
        func_02016c80(arg0 + 0x48);
    }
}
}
