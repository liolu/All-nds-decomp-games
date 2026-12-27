#include "m2c.h"

extern void *data_ov006_0219507c;

u8 func_ov006_0218b9a4(s32 arg0) {
    void *var_r0;

    if (arg0 == 1) {
        var_r0 = data_ov006_0219507c;
    } else {
        var_r0 = data_ov006_0219507c + 0xC;
    }
    return M2C_FIELD(var_r0, u8 *, 9);
}
