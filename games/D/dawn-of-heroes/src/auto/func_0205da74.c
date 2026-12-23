/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088738();       /* extern */
extern M2C_UNK data_0209b4f0;

void func_0205da74(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 > 0xC) {
        var_r2 = 0xC;
    }
    func_02088738(arg0, arg1, *((M2C_UNK *) ((s8 *) &data_0209b4f0 + (var_r2 * 4))) | arg3);
}
