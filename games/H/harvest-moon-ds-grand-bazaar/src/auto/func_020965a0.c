#include "m2c.h"

void *func_0201e334();                            /* extern */
M2C_UNK func_0204ee00();                         /* extern */
M2C_UNK func_02050024();                            /* extern */
M2C_UNK func_0205043c();                     /* extern */

void func_020965a0(void) {
    u8 var_r5;
    void *temp_r0;

    func_0205043c(0);
    var_r5 = 0;
    do {
        temp_r0 = func_0201e334((u8) (var_r5 + 0x82));
        var_r5 += 1;
        M2C_FIELD(temp_r0, s16 *, 0x58) = 0;
    } while ((u32) var_r5 < 0x14U);
    func_0204ee00(0);
    func_02050024();
}
