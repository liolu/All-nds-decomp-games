/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a8364(...);
s32 func_020aa570(...);
void func_020a17e8(...);
void func_020a1684(...);
extern M2C_UNK data_021ec7a8;

void func_ov088_02227010(s32 arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4C7, 0, 0xD2,  1,  1,  1,  1);
    if (func_020aa570(arg0 + 0x1FCC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1FCC)))->v();
    }
    if (func_020aa570(arg0 + 0x1F48) != 0) {
        func_020a17e8(arg0 + 0x1F48, 1, 1, 0,  0,  0);
        func_020a1684(arg0 + 0x1F48, 1);
    }
}
}
