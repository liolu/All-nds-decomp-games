/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a72ac(...);
s32 func_ov069_02223104(s32 arg0) {
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x30) = (s8) (0);
    return (s32) (0);
}
}
