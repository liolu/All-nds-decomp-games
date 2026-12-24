/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02032f30(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02032f3c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02080fc4(s32, s32);                    /* extern */
extern M2C_UNK data_020b506c;
extern M2C_UNK data_020b5070;

void func_02032ed8(s32 arg0) {
    M2C_UNK (*var_r3)(s32, M2C_UNK, s32);

    func_02080fc4(*((M2C_UNK *) ((s8 *) &data_020b5070 + (arg0 * 8))), *((M2C_UNK *) ((s8 *) &data_020b506c + (arg0 * 8))));
    if (arg0 != 0) {
        var_r3 = func_02032f3c;
    } else {
        var_r3 = func_02032f30;
    }
    var_r3(*((M2C_UNK *) ((s8 *) &data_020b5070 + (arg0 * 8))), 0, *((M2C_UNK *) ((s8 *) &data_020b506c + (arg0 * 8))));
}
