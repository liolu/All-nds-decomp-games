/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004858();
s32 func_02098ed8();
extern M2C_UNK data_021e31a0;

void func_02098eb4(s32 arg0) {
    u16 temp_r5;

    if (((u32) M2C_FIELD(&data_021e31a0, u16 *, 0xC) <= 1U) ||
        (temp_r5 = M2C_FIELD(&data_021e31a0, u16 *, 0x18), ((u32) func_02004858(arg0) >= (u32) (temp_r5 - 1)))) {
        func_02098ed8(arg0);
    }
}
