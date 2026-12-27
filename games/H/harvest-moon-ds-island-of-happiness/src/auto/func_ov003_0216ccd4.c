#include "m2c.h"

M2C_UNK func_ov003_0216cc10();                      /* extern */
extern M2C_UNK data_ov003_021723ec;

void *func_ov003_0216ccd4(void *arg0) {
    func_ov003_0216cc10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021723ec;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = -1;
    return arg0;
}
