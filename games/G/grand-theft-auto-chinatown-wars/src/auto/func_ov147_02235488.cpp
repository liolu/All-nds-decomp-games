/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
void func_02007ac4(...);
extern M2C_UNK data_021e23bc;
extern M2C_UNK data_027e0118;

void func_ov147_02235488(s8 *arg0) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x1A0));
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) (0);
    }
    ((VC0 *) (arg0))->v();
    if ((M2C_FIELD(&data_021e23bc, s32 *, 0x34) == 3) && (M2C_FIELD(arg0, u8 *, 0x181) != 1) &&
        (M2C_FIELD(arg0, u8 *, 0x180) != 1)) {
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (4);
    }
}
}
