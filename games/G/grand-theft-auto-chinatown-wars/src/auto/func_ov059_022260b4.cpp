/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ac9dc(...);
void func_ov059_022260b4(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (func_020a6f30(arg0 + 0x3C) != 0) {
            func_020ac9dc(arg0 + 0x3C, 0x100000);
            ((VC2 *) (((s8 *) arg0 + 0x3C)))->v();
        } else {
            ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
        }
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
