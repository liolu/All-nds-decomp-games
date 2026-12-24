/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a3b24(...);
s32 func_020a1988(...);
void func_020a239c(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020b4448(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe8;

void func_ov093_02225ab0(s32 arg0) {
    s32 temp_r1;

    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a72ac(arg0 + 0x48, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x68));
    if (temp_r1 != -1) {
        func_020b4448((s32) &data_021ebfe8, temp_r1);
    }
    func_02016c80(arg0 + 0x74);
}
}
