#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_02059370();                      /* extern */
extern M2C_UNK data_020c3a64;

void *func_02079a70(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3a64;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
