/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d940;

void func_ov001_02212e04(void *arg0) {
    M2C_FIELD(&data_ov001_0221d940, void **, 4)                           = arg0;
    M2C_FIELD(arg0, s32 *, 0x40)                                          = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x13A8) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x13AC) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x13B0) = 0;
}
