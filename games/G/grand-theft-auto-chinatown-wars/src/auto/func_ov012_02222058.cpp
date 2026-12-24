/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020b8618(...);
s32 func_020aa570(...);
void func_020a80cc(...);
extern M2C_UNK data_021ec7a8;

void func_ov012_02222058(s8 *arg0) {
    func_020b8618(arg0 + 0x1C, 1);
    func_020b8618(arg0 + 0x1C, 0);
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
}
}
