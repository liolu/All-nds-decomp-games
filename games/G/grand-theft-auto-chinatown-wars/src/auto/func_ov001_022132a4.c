/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213e658();                          /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK data_ov001_0221d940;

s32 func_ov001_022132a4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) != 6) {
        return 0;
    }
    func_ov001_02212e2c(3);
    if (func_0213e658(M2C_FIELD(&data_ov001_0221d940, void **, 4) + 0x1E00) != 2) {
        func_ov001_02212e7c();
        return 0;
    }
    return 1;
}
