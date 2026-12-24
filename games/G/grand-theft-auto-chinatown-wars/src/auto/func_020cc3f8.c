/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cc3f8(void *arg0, s32 arg1) {
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r4;

    temp_r4 = arg0 + 0x14;
    temp_r6 = M2C_FIELD(arg0, u8 *, 0) * 4;
    temp_r0 = *(s32 *) ((s8 *) temp_r4 + temp_r6);
    if ((temp_r0 != NULL) && ((M2C_FIELD(arg0, u8 *, 0x4E) != 0) || (M2C_FIELD(*temp_r0, s32 (**)(), 0x1C)(temp_r0) == 0x13))) {
        temp_r0_2 = *(s32 *) ((s8 *) temp_r4 + temp_r6);
        M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 0x48)(temp_r0_2, arg1);
    }
    M2C_FIELD(arg0, u8 *, 0x4E) = 0U;
}
