/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020a80cc(...);
extern M2C_UNK data_021ec7a8;

void func_ov096_022257f0(s8 *arg0) {
    if (func_020aa570(arg0 + 0x94c) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x94c)))->v();
        func_020a80cc((s32) &data_021ec7a8, 1);
    }
}
}
