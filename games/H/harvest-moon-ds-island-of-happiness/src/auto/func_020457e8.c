#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK data_020d00b0;

void *func_020457e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d00b0;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x18));
    func_0203c898(arg0);
    return arg0;
}
