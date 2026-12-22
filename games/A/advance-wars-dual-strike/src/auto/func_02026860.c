/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02025600();                         /* extern */
s32 func_02026990();                                /* extern */
extern void *data_02175b74;

s32 func_02026860(s32 arg0, s8 arg1) {
    s32 var_r1;

    if ((func_02026990() != 0) && (arg0 != 0) && (M2C_FIELD(data_02175b74, s32 *, 0xC) != arg0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(data_02175b74, s32 *, 0xC) = arg0;
    M2C_FIELD(data_02175b74, s8 *, 8)    = arg1;
    if (var_r1 != 0) {
        func_02025600(M2C_FIELD(data_02175b74, s32 *, 0xC));
    }
    return M2C_FIELD(data_02175b74, s32 *, 0xC);
}
