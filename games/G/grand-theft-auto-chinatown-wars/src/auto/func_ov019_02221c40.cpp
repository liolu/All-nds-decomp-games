/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov019_02221c74(...);
void func_ov019_02221c88(...);
void func_ov019_02221c40(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        func_ov019_02221c74((s32) arg0);
        return;
    }
    func_ov019_02221c88((s32) arg0);
}
}
