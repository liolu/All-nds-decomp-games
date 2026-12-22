/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02062c94();                                /* extern */
extern u16 data_021c16a0;
extern u16 data_021c16a4;

s32 func_0205d640(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) (data_021c16a0 | data_021c16a4) > 0) {
        var_r4 = 1;
    }
    if (func_02062c94() != 0) {
        var_r4 |= 2;
    }
    return var_r4;
}
