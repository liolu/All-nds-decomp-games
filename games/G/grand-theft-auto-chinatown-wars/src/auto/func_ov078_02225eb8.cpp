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
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a72ac(...);
void func_ov078_02225eb8(s32 arg0) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        if (func_020a6f30(arg0 + 0x2C) != 0) {
            func_020a72ac(arg0 + 0x2C, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
}
}
