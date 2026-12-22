/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02061994();             /* extern */
extern M2C_UNK data_0210f6f8;
extern M2C_UNK data_0210f7dc;
extern M2C_UNK data_021281f8;

s32 func_020672c0(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 < 0) || (arg1 >= 0x39)) {
        return 0;
    }
    if (arg2 == 0) {
        return func_02061994(&data_021281f8, M2C_FIELD(arg0, s32 *, 8), *((M2C_UNK *) ((s8 *) &data_0210f6f8 + (arg1 * 4))));
    }
    return func_02061994(&data_021281f8, M2C_FIELD(arg0, s32 *, 8), *((M2C_UNK *) ((s8 *) &data_0210f7dc + (arg1 * 4))));
}
