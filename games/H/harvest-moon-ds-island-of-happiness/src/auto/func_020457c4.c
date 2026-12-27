#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK data_020d00b0;

void *func_020457c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d00b0;
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x18));
    return arg0;
}
