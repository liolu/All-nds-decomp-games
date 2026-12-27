#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();                /* extern */
extern M2C_UNK data_ov002_021a1990;

void *func_ov002_02179438(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a1990;
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 8), 1);
    func_0203c898(arg0);
    return arg0;
}
