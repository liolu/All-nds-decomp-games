/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028368();    /* extern */
extern M2C_UNK data_020700a8;

void *func_0203f61c(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_02028368(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020700a8;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg2;
    return arg0;
}
