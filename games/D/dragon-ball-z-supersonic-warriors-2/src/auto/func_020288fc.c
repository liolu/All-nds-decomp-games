#include "m2c.h"

extern void *data_020d6010;

s32 func_020288fc(void) {
    void *temp_r1;
    void *var_r0;

    var_r0  = data_020d6010;
    temp_r1 = M2C_FIELD(var_r0, void **, 0x11D0);
    if (temp_r1 != NULL) {
        var_r0 = (void *) ((M2C_FIELD(temp_r1, u8 *, 0x1A) * 0x8E8) + (s32) var_r0);
    }
    return (s32) var_r0;
}
