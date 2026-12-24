/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov060_0222485c(...);
void func_ov060_02227018(...);
void func_020a80cc(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;

void func_ov060_02226fd4(s8 *arg0) {
    func_ov060_0222485c(arg0 + 0x1130);
    func_ov060_02227018((s32) &data_ov000_02217fe0, 0);
    func_020a80cc((s32) &data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x1F8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1F8)))->v();
    }
}
}
