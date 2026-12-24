/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov062_02221320(...);
s32 func_ov062_02221390(...);
void func_ov062_02221370(...);
void func_020a72ac(...);
void func_020a7298(...);
extern M2C_UNK data_021ec67c;

void func_ov062_02221298(s32 arg0) {
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    func_ov062_02221320(arg0 + 0x60);
    func_ov062_02221370(func_ov062_02221390(arg0 + 0xB0, 0));
    if (M2C_FIELD(arg0, u8 *, 0x128) == 0) {
        func_ov062_02221370(func_ov062_02221390(arg0 + 0xB0, 1));
    }
    if (func_020a74d8(arg0 + 0x120) != 0) {
        func_020a72ac(arg0 + 0x120, 0);
    }
    if (func_020a74d8(arg0 + 0x118) != 0) {
        func_020a72ac(arg0 + 0x118, 0);
    }
    func_020a7298((s32) &data_021ec67c, 1);
}
}
