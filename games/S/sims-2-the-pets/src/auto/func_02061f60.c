/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02061994();             /* extern */
extern M2C_UNK data_0210d508;
extern M2C_UNK data_0210d68c;
extern M2C_UNK data_021281f8;

s32 func_02061f60(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 < 0) || (arg1 >= 0x61)) {
        return 0;
    }
    switch (arg2) {                                 /* irregular */
        case 0:
            return func_02061994(&data_021281f8, M2C_FIELD(arg0, s32 *, 8),
                                 *((M2C_UNK *) ((s8 *) &data_0210d508 + (arg1 * 4))));
        case 1:
            return func_02061994(&data_021281f8, M2C_FIELD(arg0, s32 *, 8),
                                 *((M2C_UNK *) ((s8 *) &data_0210d68c + (arg1 * 4))));
        default:
            return func_02061994(&data_021281f8, M2C_FIELD(arg0, s32 *, 8),
                                 *((M2C_UNK *) ((s8 *) &data_0210d508 + (arg1 * 4))));
    }
}
