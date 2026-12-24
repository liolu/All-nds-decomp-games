/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
void func_ov097_0222867c(...);
void func_ov097_0222864c(s32 arg0) {
    s32 temp_r1;

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x24));
    func_ov097_0222867c(arg0 + 0x1C, temp_r1, temp_r1 + 0xC);
}
}
