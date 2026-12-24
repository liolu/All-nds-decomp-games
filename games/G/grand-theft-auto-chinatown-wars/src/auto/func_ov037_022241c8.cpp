/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a80cc(...);
void func_ov037_022230ac(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ec7a8;

void func_ov037_022241c8(s8 *arg0) {
    func_020a80cc((s32) &data_021ec7a8, 1);
    func_ov037_022230ac(arg0 + 0x5A8);
    if (func_020aa570(arg0 + 0x5CC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5CC)))->v();
    }
}
}
