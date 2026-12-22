/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02061994();             /* extern */
extern M2C_UNK data_0210e4e0;
extern M2C_UNK data_021281f8;

s32 func_02067278(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 3)) {
        return 0;
    }
    return func_02061994(&data_021281f8, M2C_FIELD(arg0, s32 *, 8), *((M2C_UNK *) ((s8 *) &data_0210e4e0 + (arg1 * 4))));
}
