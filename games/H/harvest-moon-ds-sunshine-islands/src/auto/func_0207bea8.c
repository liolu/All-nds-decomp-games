#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02029e24();                         /* extern */
extern M2C_UNK data_020c4140;

void *func_0207bea8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4140;
    func_02029e24(M2C_FIELD(arg0, s32 *, 4));
    func_02029180(arg0);
    return arg0;
}
