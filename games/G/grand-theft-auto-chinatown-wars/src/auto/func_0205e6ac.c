/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_0205e6ac(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = arg0 + 0x1C;
    temp_r6 = arg1 * 0x10;
    func_02007ac4((s32) &data_027e0118, *(s32 *) ((s8 *) temp_r4 + temp_r6), 0);
    *(s32 *) ((s8 *) temp_r4 + temp_r6) = 0;
    M2C_FIELD(arg0, u8 *, 0x66C)        = (u8) (M2C_FIELD(arg0, u8 *, 0x66C) - 1);
}
