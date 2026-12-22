/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02092b80();                       /* extern */
extern u8 data_020b7a44;
extern M2C_UNK data_020b7a45;

u8 func_02063bc4(void) {
    u8 var_r0;

    if (data_020b7a44 == 0xFF) {
        return 0U;
    }
    if (func_02092b80(&data_020b7a45) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
