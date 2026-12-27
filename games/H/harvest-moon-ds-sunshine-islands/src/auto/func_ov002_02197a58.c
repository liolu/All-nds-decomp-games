#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
extern M2C_UNK data_ov002_021d8df4;

void *func_ov002_02197a58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d8df4;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0xC), 1);
    func_02029180(arg0);
    return arg0;
}
