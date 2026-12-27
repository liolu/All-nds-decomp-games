#include "m2c.h"

M2C_UNK func_020eb6e0();                    /* extern */
M2C_UNK func_020ed038();                            /* extern */
extern s32 data_0227e390;

void func_020ed48c(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_020ed038();
    if (arg0 >= (u32) (data_0227e390 + 0x1A0)) {
        var_r4 = 1;
    }
    func_020eb6e0(M2C_FIELD(((var_r4 * 0x1A0) + data_0227e390), s32 *, 0x19C), arg0);
}
