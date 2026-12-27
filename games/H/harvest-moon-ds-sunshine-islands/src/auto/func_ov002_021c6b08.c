#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
M2C_UNK func_ov002_021a7a5c();                /* extern */
extern M2C_UNK data_ov002_021dc12c;

void *func_ov002_021c6b08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc12c;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_ov002_021a7a5c(arg0);
    func_02029180(arg0);
    return arg0;
}
