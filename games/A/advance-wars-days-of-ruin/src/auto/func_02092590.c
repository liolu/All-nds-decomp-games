#include "m2c.h"

M2C_UNK func_020d8f1c();                /* extern */

s32 func_02092590(void *arg0) {
    func_020d8f1c(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8), 0);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
