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
void func_ov109_02224840(s32 arg0) {
    s8 *temp_r1;

    func_020af454(arg0);
    temp_r1 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x24));
    if (temp_r1 != 0) {
        if (M2C_FIELD(temp_r1, s32 *, 0x34) == 2) {
            M2C_FIELD(temp_r1, s32 *, 0x34) = (s32) (1);
        }
        M2C_FIELD(arg0, s8 **, 0x24) = (s8 *) (NULL);
    }
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
