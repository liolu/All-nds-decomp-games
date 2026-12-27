#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_02059370();                      /* extern */
extern M2C_UNK data_020c45d8;

void *func_0207ffcc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c45d8;
    func_02029e24(M2C_FIELD(arg0, s32 *, 0x10));
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
