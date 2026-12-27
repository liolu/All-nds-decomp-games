#include "m2c.h"

M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0203060c();                      /* extern */
extern M2C_UNK data_020c36d4;

void *func_020744e0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c36d4;
    func_02029e24(M2C_FIELD(arg0, s32 *, 0x14));
    func_0203060c(arg0);
    return arg0;
}
