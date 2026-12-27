#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
extern M2C_UNK data_ov002_021dabe0;

void *func_ov002_021ad6e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dabe0;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 4), 1);
    func_02029180(arg0);
    return arg0;
}
