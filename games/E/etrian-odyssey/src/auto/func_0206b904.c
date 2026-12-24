/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020c20dc;

u8 func_0206b904(void *arg0) {
    u8 temp_r1;
    u8 var_r0;

    if (arg0 == NULL) {
        return 0U;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x280);
    var_r0  = 0;
    if ((u32) temp_r1 < 7U) {
        var_r0 = ((s8 *) &data_020c20dc)[temp_r1];
    }
    return var_r0;
}
