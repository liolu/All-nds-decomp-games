/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201875c();
s32 func_02019cd0(void *arg0, void *arg1) {
    M2C_UNK (*temp_r2)(s32);
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x7BC);
    if ((u32) temp_r0 >= 8U) {
        return 0;
    }
    if (M2C_FIELD(arg1, u8 *, 0xDD) == 2) {
        return 0;
    }
    func_0201875c((s32) (arg0 + 0x3C + (0xF0 * temp_r0)), (s32) arg1);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x7BC) * 0xF0)), s32 *, 0x128) = (s32) M2C_FIELD(arg0, s32 *, 0x928);
    M2C_FIELD(arg0, u8 *, 0x7BC)                                            = (u8) (M2C_FIELD(arg0, u8 *, 0x7BC) + 1);
    temp_r2                                                                 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x8B0);
    if (temp_r2 != NULL) {
        temp_r2(M2C_FIELD(arg0, s32 *, 0x8B4));
    }
    return 1;
}
