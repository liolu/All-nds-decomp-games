#include "m2c.h"

M2C_UNK func_ov003_0216fe28();                   /* extern */
extern M2C_UNK data_ov003_02172404;

void *func_ov003_0216cc10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02172404;
    func_ov003_0216fe28(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    return arg0;
}
