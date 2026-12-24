/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021315c0();
s32 func_0212fa0c();
void func_02131998();
s32 func_021319c8();
void func_02131924();
extern M2C_UNK data_021f7c44;

s32 func_021317c4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_021f7c44 + (0x24 * arg1));
    if (*arg0 != 0) {
        func_021315c0((s32) arg0);
    }
    if ((u32) M2C_FIELD(temp_r4, u16 *, 8) >= (u32) M2C_FIELD(temp_r4, u32 *, 0x18)) {
        temp_r0_2 = func_0212fa0c((s32) temp_r4, 0);
        if (temp_r0_2 == 0) {
            return 0;
        }
        if (arg2 < (s32) M2C_FIELD(temp_r0_2, u8 *, 0x3D)) {
            return 0;
        }
        func_02131998(temp_r0_2);
        goto block_8;
    }
block_8:
    temp_r0 = func_021319c8(arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02131924((s32) temp_r4, temp_r0);
    *(M2C_UNK *) temp_r0 = arg0;
    *arg0                = temp_r0;
    return temp_r0;
}
