/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov103_022221e0(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_020aa570(...);
void func_020a1674(...);
void func_020ad194(...);
s32 func_02016cd0(...);
void func_02016c80(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222f020;

void func_ov103_02222638(s32 arg0) {
    func_ov103_022221e0((s32) &data_ov103_0222f020);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    if (func_020aa570(arg0 + 0x48) != 0) {
        func_020a1674(arg0 + 0x48, 0);
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_020ad194((s32) &data_021ec67c);
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
}
}
