/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017eec();                         /* extern */
s32 func_020c48dc();                             /* extern */
M2C_UNK func_020c4990();                         /* extern */
extern M2C_UNK data_021db55c;

void func_020c448c(void) {
    u16 var_r6;

    var_r6                                = 1;
    M2C_FIELD(&data_021db55c, s16 *, 0xC) = 3;
    do {
        if ((M2C_FIELD(&data_021db55c, u16 *, 0xE) & (1 << var_r6)) && (func_020c48dc(var_r6) == 1)) {
            func_020c4990(var_r6);
            func_02017eec(var_r6);
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 0x10U);
}
