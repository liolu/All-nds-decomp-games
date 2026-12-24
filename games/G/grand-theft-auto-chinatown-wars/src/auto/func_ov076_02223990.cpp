/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_ov076_022237e0(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020af454(...);
void func_ov076_02223990(s8 *arg0) {
    if (func_020a74d8(func_ov076_022237e0(arg0 + 0x3C, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov076_022237e0(arg0 + 0x3C, 0);
            ((VC1 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov076_022237e0(arg0 + 0x3C, 1)) != 0) {
        func_020a72ac(func_ov076_022237e0(arg0 + 0x3C, 1), 0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0);
    func_020af454((s32) arg0);
}
}
