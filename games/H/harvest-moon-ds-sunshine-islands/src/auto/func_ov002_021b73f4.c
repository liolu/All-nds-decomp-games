#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
M2C_UNK func_0202bb04();    /* extern */
M2C_UNK func_ov002_021a7a5c();                /* extern */
extern M2C_UNK data_ov002_021db884;

void *func_ov002_021b73f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db884;
    func_02029e24(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0202bb04(arg0 + 0x14, 4, 0);
    func_ov002_021a7a5c(arg0);
    func_02029180(arg0);
    return arg0;
}
