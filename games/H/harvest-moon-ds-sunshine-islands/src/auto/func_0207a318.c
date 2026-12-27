#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_02059370();                      /* extern */
M2C_UNK func_0207a71c();                      /* extern */
extern M2C_UNK data_020c3aa0;

void *func_0207a318(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3aa0;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_0207a71c(arg0);
    func_02059370(arg0);
    func_02029180(arg0);
    return arg0;
}
