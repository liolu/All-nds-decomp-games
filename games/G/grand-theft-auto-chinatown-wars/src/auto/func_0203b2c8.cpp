/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_0203b7f0(...);
void func_0203bb1c(...);
void func_0203bd38(...);
extern M2C_UNK data_027e06f8;

void func_0203b2c8(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    u8 temp_r0;

    if (arg2 != 0) {
        ((VC0 *) ((arg0)))->v();
        return;
    }
    func_0203b7f0((s32) arg0, arg1, arg3, (s32) arg4);
    func_0203bb1c((s32) arg0, 1, arg1, arg3);
    temp_r0 = (u8) (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(arg0, u8 *, 0xC) * 4))), u8 *, 0xD8));
    if ((temp_r0 != 1) && (temp_r0 != 0)) {
        func_0203bb1c((s32) arg0, 0, arg1, arg3);
    }
    func_0203bd38((s32) arg0, arg1, arg3);
}
}
