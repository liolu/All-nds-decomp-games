/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                        /* extern */
s32 func_02040dbc();                                /* extern */
M2C_UNK func_02041558();        /* extern */
M2C_UNK func_0204a6e8();                            /* extern */
s32 func_0204a7a0();                 /* extern */

void func_02044600(void *arg0) {
    u8 var_r6;
    void *temp_r0;

    func_0204a6e8();
    var_r6 = 0;
    do {
        temp_r0 = func_0204029c(M2C_FIELD(arg0, u8 *, 0x620), var_r6);
        if ((temp_r0 != NULL) && (func_02040dbc() != 0) && (func_0204a7a0(temp_r0 + 0xC, 0x10000000) != 0) &&
            (M2C_FIELD(temp_r0, u8 *, 0xF9) == M2C_FIELD(arg0, u8 *, 0x621))) {
            func_02041558(temp_r0, 1, 0);
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 7U);
}
