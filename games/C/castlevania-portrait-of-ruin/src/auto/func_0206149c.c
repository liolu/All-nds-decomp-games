/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020614f0();                                /* extern */
s32 func_02062c94();                                /* extern */
M2C_UNK func_0206370c();                         /* extern */
extern u16 data_021c16a0;
extern u16 data_021c16a4;

s32 func_0206149c(void) {
    s32 var_r4;

    var_r4 = 0;
    if (((data_021c16a0 | data_021c16a4) != 0) && (func_020614f0() == 1)) {
        var_r4 = 1;
    }
    if (func_02062c94() >= 3) {
        func_0206370c(var_r4);
        var_r4 |= 0x80;
    }
    return var_r4;
}
