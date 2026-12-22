/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02069b38();                                /* extern */
extern s32 data_0210e6a0;

s32 func_02017ac4(void) {
    s32 var_r0;

    if (data_0210e6a0 == 0) {
        return -1;
    }
    var_r0 = func_02069b38();
    if (var_r0 > 3) {
        var_r0 = -1;
    }
    return var_r0;
}
