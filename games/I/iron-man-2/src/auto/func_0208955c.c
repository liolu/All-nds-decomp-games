/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c9c();                      /* extern */

void func_0208955c(void *arg0) {
    s32 var_r2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x50);
    if (0x20 & M2C_FIELD(temp_r1, s32 *, 0xA8)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (((var_r2 == 0) || (M2C_FIELD(temp_r1, s32 *, 0x38) == 0xC55306E7)) && ((s32) M2C_FIELD(arg0, s32 *, 4) >= 0x14)) {
        func_02004c9c(temp_r1);
    }
}
