#include "m2c.h"

M2C_UNK func_ov003_0216eab0(); /* extern */
M2C_UNK func_ov003_0217159c();                /* extern */
extern M2C_UNK data_ov003_021732cc;
extern M2C_UNK data_ov003_02173300;

void *func_ov003_02171460(void *arg0) {
    func_ov003_0216eab0(arg0, &data_ov003_021732cc, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02173300;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    func_ov003_0217159c(arg0);
    return arg0;
}
