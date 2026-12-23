/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102820();             /* extern */
M2C_UNK func_02102904();                    /* extern */
s32 func_021029f8();                                /* extern */
extern M2C_UNK func_021029a0;

s32 func_02102974(void) {
    s32 temp_r0;

    temp_r0 = func_021029f8();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_02102904(temp_r0, func_02102820(&func_021029a0, temp_r0, 1));
    return temp_r0;
}
