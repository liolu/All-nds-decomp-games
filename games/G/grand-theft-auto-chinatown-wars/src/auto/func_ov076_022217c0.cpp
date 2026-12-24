/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov076_0222136c(...);
s32 func_020a74d8(...);
s32 func_ov076_02221410(...);
void func_ov076_0222176c(...);
void func_02022ad8(...);
extern M2C_UNK data_021de1d8;

void func_ov076_022217c0(s8 *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
        M2C_FIELD(arg0, u8 *, 0x4A) = (u8) (1U);
        func_ov076_0222136c((s32) arg0, 0, 0);
        if ((arg1 != 0) && (func_020a74d8((s32) (arg0 + 0x24)) != 0)) {
            ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
        }
        func_ov076_0222176c(func_ov076_02221410((s32) arg0));
        func_02022ad8((s32) &data_021de1d8, (s32) (arg0 + 0x5C));
    }
}
}
