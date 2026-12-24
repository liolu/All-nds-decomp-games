/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov022_0222189c();
void func_ov022_022250f4(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0x4000 | M2C_FIELD(arg0, s32 *, 0x70));
        func_ov022_0222189c((s32) arg0, 1, 0, 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0xFFFFBFFF & M2C_FIELD(arg0, s32 *, 0x70));
    if (M2C_FIELD(arg0, u8 *, 0x84) == 0) {
        func_ov022_0222189c((s32) arg0, 0, 0, 1);
    }
}
