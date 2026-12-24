/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020a80cc(...);
void func_ov055_02227f20(...);
extern M2C_UNK data_021ec7a8;

void func_ov055_0222871c(s8 *arg0) {
    if (func_020aa570(arg0 + 0x4E44) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x4E44)))->v();
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
    func_ov055_02227f20((s32) (arg0 + 0x4B64));
}
}
