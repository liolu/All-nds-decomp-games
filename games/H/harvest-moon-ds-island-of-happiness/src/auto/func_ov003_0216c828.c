#include "m2c.h"

M2C_UNK func_ov003_0216c604(); /* extern */
extern M2C_UNK data_ov003_02172158;
extern M2C_UNK data_ov003_02172194;

M2C_UNK **func_ov003_0216c828(M2C_UNK **arg0) {
    func_ov003_0216c604(arg0, M2C_FIELD(&data_ov003_02172158, s32 *, 0x28), M2C_FIELD(&data_ov003_02172158, s32 *, 0x2C),
                        M2C_FIELD(&data_ov003_02172158, s32 *, 0x30));
    *arg0 = &data_ov003_02172194;
    return arg0;
}
