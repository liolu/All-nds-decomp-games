/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_02235724();
void func_ov152_022358b4();
void func_ov152_022354c0();
void func_0200c4d0();
s32 func_ov152_02235b20(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC0) > 1U) {
        func_ov152_02235724((s32) arg0);
        func_ov152_022358b4((s32) arg0);
        if (M2C_FIELD(arg0, u8 *, 0x110) != 0) {
            M2C_FIELD(arg0, u8 *, 0x110) = 0U;
            func_ov152_02235724((s32) arg0);
            func_ov152_022354c0((s32) arg0);
            return 4;
        }
        func_0200c4d0(M2C_FIELD(arg0, s32 *, 0xAC), 0);
        return 2;
    }
    M2C_FIELD(arg0, u32 *, 0xC0) += 1;
    return 5;
}
