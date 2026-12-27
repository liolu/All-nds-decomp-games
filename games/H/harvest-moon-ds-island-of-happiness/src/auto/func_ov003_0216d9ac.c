#include "m2c.h"

M2C_UNK func_ov003_0216d5a8();                      /* extern */
extern M2C_UNK data_ov003_021726c4;

void *func_ov003_0216d9ac(void *arg0) {
    func_ov003_0216d5a8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021726c4;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    return arg0;
}
