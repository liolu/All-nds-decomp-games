#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
extern M2C_UNK data_ov002_021db42c;

void *func_ov002_021b1e04(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db42c;
    func_02029e24(M2C_FIELD(arg0, s32 *, 4));
    func_02029e24(M2C_FIELD(arg0, s32 *, 8));
    func_02029180(arg0);
    return arg0;
}
