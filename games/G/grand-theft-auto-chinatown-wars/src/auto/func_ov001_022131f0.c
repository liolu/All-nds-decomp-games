/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213e658();                             /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK data_ov001_0221d940;

s32 func_ov001_022131f0(void) {
    if (func_0213e658(M2C_FIELD(&data_ov001_0221d940, s32 *, 4) + 0x1E00) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    return 1;
}
