#include "m2c.h"

M2C_UNK func_02086ae4();                /* extern */

s32 func_02093590(void *arg0) {
    func_02086ae4(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8), 0);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
