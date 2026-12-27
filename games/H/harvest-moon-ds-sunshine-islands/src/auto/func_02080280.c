#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_02044ed0();                /* extern */
M2C_UNK func_02059370();                      /* extern */
extern M2C_UNK data_020c45fc;

void *func_02080280(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c45fc;
    func_02044ed0(M2C_FIELD(arg0, s32 *, 0x14), 0);
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
