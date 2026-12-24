/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a75ac(...);
void func_ov094_02223c04(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x78) + 1));
    if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
        if (func_020aa570(arg0 + 0x34) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a75ac(arg0 + 0x1C, 2);
        }
    }
}
}
