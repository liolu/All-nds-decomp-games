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
void func_020ac7d0(...);
void func_ov000_022031c8(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        if (func_020a6f30(arg0 + 0x24) != 0) {
            func_020ac7d0(arg0 + 0x24, 0x100000, 0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x34) = (s8) (0);
}
}
