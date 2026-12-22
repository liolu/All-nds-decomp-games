#include "m2c.h"

M2C_UNK func_02090034();                /* extern */

s32 func_0209d6fc(void *arg0) {
    func_02090034(0, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 2));
    M2C_FIELD(arg0, void **, 8) = (void *) (M2C_FIELD(arg0, void **, 8) + 8);
    return 1;
}
