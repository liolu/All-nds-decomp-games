/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
M2C_UNK func_02059958();                            /* extern */
extern M2C_UNK data_020f2b84;

void func_02093a3c(s32 arg0) {
    if (arg0 > 3) {
        func_02006c74();
    }
    if (*((M2C_UNK *) ((s8 *) &data_020f2b84 + (arg0 * 4))) == 0) {
        return;
    }
    func_02059958();
    *((M2C_UNK *) ((s8 *) &data_020f2b84 + (arg0 * 4))) = 0;
}
