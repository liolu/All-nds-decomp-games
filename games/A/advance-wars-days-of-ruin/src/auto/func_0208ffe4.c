#include "m2c.h"

M2C_UNK func_0208fd40();    /* extern */
M2C_UNK func_02090034();                /* extern */
extern u8 data_02157830;
extern M2C_UNK data_02157850;

s32 func_0208ffe4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (data_02157830 == 0) {
        return 0;
    }
    func_02090034(arg0, 0);
    func_0208fd40((M2C_UNK *) ((s8 *) &data_02157850 + (arg0 * 4)), arg1, arg2);
    return 1;
}
