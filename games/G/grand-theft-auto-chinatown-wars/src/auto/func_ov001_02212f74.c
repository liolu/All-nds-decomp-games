/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d784();                       /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK data_ov001_0221d940;
extern M2C_UNK func_ov001_02212fb4;

s32 func_ov001_02212f74(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    if (func_0213d784(&func_ov001_02212fb4) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s16 *, 0x50) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s16 *, 0x52) = 1;
    return 1;
}
