#include "m2c.h"

void func_0201ea20();
s32 func_02017904();
void func_0201f004();
s32 func_0201f03c();
void func_0201ef60();
extern M2C_UNK data_020ad944;

s32 func_0201ed5c(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;

    temp_r6 = (arg1 * 0x24) + (s32) &data_020ad944;
    if (*arg0 != 0) {
        func_0201ea20(arg0);
    }
    if ((u32) M2C_FIELD(temp_r6, u16 *, 8) >= (u32) M2C_FIELD(temp_r6, u32 *, 0x18)) {
        temp_r0_2 = func_02017904(temp_r6, 0);
        if (temp_r0_2 == 0) {
            return 0;
        }
        if (arg2 < (s32) M2C_FIELD(temp_r0_2, u8 *, 0x3D)) {
            return 0;
        }
        func_0201f004(temp_r0_2);
        goto block_8;
    }
block_8:
    temp_r0 = func_0201f03c(arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_0201ef60(temp_r6, temp_r0);
    *(M2C_UNK *)temp_r0 = arg0;
    *arg0 = temp_r0;
    return temp_r0;
}
