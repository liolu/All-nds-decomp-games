/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_020aa9f0(...);
s32 func_020aac08(...);
void func_020aabd0(...);
void func_02007ac4(...);
extern M2C_UNK data_027e0118;

void func_ov006_02222b88(s32 arg0) {
    s32 temp_r1;

    if (func_020aa570(arg0 + 0x438) != 0) {
        func_020aa9f0(arg0 + 0x438, 0);
        ((VC0 *) (((s8 *) arg0 + 0x438)))->v();
    }
    if (func_020aac08(arg0 + 0x448) != 0) {
        func_020aabd0(arg0 + 0x448);
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x450));
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x450) = (s32) (0);
    }
}
}
