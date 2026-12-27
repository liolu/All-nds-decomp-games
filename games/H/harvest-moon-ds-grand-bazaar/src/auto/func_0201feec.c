#include "m2c.h"

void *func_0201e334();                            /* extern */
M2C_UNK func_0201e36c();        /* extern */

void func_0201feec(void) {
    u8 var_r5;
    void *temp_r0;

    var_r5 = 0x3C;
    do {
        temp_r0 = func_0201e334(var_r5);
        if (M2C_FIELD(temp_r0, u16 *, 0x58) != 0) {
            func_0201e36c(temp_r0, M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x48), u16 *, 6), 1);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x65U);
}
