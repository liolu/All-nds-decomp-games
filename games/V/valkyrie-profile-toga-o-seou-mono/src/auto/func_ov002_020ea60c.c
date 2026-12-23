#include "m2c.h"

extern M2C_UNK data_020bcc00;

s32 func_ov002_020ea60c(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u8 *, 0x26D) > 1) {
        var_r0 = 1;
    }
    return var_r0;
}
