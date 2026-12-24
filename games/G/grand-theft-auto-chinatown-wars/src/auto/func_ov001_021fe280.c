/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021fd750();                      /* extern */
extern M2C_UNK data_ov001_0221b320;

void func_ov001_021fe280(void) {
    if (M2C_FIELD(&data_ov001_0221b320, s32 *, 0xC) != 0) {
        func_ov001_021fd750();
        M2C_FIELD(&data_ov001_0221b320, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(&data_ov001_0221b320, s32 *, 4) != 0) {
        func_ov001_021fd750();
        M2C_FIELD(&data_ov001_0221b320, s32 *, 4) = 0;
    }
}
