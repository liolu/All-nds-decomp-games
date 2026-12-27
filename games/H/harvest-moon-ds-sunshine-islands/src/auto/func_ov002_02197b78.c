#include "m2c.h"

M2C_UNK func_ov002_0219849c();                      /* extern */
extern M2C_UNK data_ov002_021d8e04;

void *func_ov002_02197b78(void *arg0) {
    func_ov002_0219849c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d8e04;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
