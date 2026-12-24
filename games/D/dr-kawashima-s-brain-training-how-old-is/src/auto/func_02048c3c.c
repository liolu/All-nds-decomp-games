/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02048c3c(void *arg0) {
    s32 var_ip;
    s32 var_r3;

    var_ip = 0;
    var_r3 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0xC) != 0) && (M2C_FIELD(arg0, u8 *, 0x16) != 0)) {
        var_r3 = 1;
    }
    if ((var_r3 != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != M2C_FIELD(arg0, u8 *, 0x16))) {
        var_ip = 1;
    }
    return var_ip;
}
