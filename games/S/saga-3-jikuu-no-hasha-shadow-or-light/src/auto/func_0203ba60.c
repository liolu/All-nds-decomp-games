/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203ba60(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u16 *, 0x34) != 0)) {
        var_r0 = M2C_FIELD(temp_r1, u16 *, 0x30) * 8;
        if (0x1F & var_r0) {
            return (var_r0 & ~0x1F) + 0x20;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 0;
    return var_r0;
}
