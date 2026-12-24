/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d5f4();             /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK data_ov001_0221d940;
extern M2C_UNK func_ov001_022136fc;

s32 func_ov001_022136c8(void) {
    func_ov001_02212e2c(3);
    if (func_0213d5f4(M2C_FIELD(&data_ov001_0221d940, s32 *, 4) + 0x80, &func_ov001_022136fc, 2) != 2) {
        func_ov001_02212e7c();
        func_ov001_02212e2c(0xA);
        return 0;
    }
    return 1;
}
