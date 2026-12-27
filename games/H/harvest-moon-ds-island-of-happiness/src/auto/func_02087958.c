#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203eb0c();                /* extern */
extern M2C_UNK data_020d5228;

void *func_02087958(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d5228;
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x34), 1);
    func_0203c898(arg0);
    return arg0;
}
