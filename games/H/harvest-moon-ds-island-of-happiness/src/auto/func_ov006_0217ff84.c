/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201641c();                    /* extern */
extern M2C_UNK data_ov006_02194fec;

s32 func_ov006_0217ff84(s32 arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = func_0201641c(M2C_FIELD(&data_ov006_02194fec, u16 *, 4), 0x1D);
    var_r1 = 0;
loop_1:
    if (var_r0 == arg0) {
        return var_r1;
    }
    var_r1 += 1;
    var_r0 += 1;
    if (var_r1 >= 4) {
        return -1;
    }
    goto loop_1;
}
