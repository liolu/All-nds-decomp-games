/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d940;

void func_ov001_02212e7c(s32 arg0) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) - 9) > 1U) {
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x54) = arg0;
    }
}
