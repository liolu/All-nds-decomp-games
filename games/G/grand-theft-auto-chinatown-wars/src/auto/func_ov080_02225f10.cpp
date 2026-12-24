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
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_020b8618(...);
void func_ov080_02222b90(...);
void func_ov080_02225f10(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x71) == 0) {
        func_020af454(arg0);
        if (func_020aa570(arg0 + 0x48) != 0) {
            ((VC2 *) (((s8 *) arg0 + 0x48)))->v();
        }
        if (func_020aa570(arg0 + 0x50) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x50)))->v();
        }
        if (func_020aa570(arg0 + 0x5C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x5C)))->v();
        }
        if (arg1 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                if (func_020a74d8(arg0 + 0x28) != 0) {
                    func_020ad194(arg0 + 0x28);
                }
            } else if (func_020a74d8(arg0 + 0x20) != 0) {
                func_020b8618(arg0 + 0x20, 0);
            }
        } else {
            func_ov080_02222b90(arg0);
        }
    }
}
}
