/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_ov055_02225b38(...);
s32 func_ov055_02225b3c(...);
void func_020abdb8(...);
void func_020ac7d0(...);
void func_020acf1c(...);
void func_ov055_02225b54(...);
void func_ov055_02225ab0(s32 arg0) {
    if (func_020aa570(arg0 + 0x12C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x12C)))->v();
    }
    *(s8 *) func_ov055_02225b38(arg0 + 0x118, M2C_FIELD(arg0, s32 *, 0x134)) = 0;
    if (*(u8 *) func_ov055_02225b38(arg0 + 0xDC, M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
        func_020abdb8(arg0 + 0x124, *(s32 *) func_ov055_02225b3c(arg0 + 0xAC, M2C_FIELD(arg0, s32 *, 0x134)));
        func_020ac7d0(arg0 + 0x124, 0x100000, 0);
        func_020acf1c(arg0 + 0x124, 1);
        return;
    }
    func_ov055_02225b54(arg0);
}
}
