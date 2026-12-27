#include "m2c.h"

M2C_UNK func_ov002_02180d7c();                      /* extern */
extern M2C_UNK data_ov002_021a3d40;

void *func_ov002_02184580(void *arg0) {
    func_ov002_02180d7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a3d40;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
