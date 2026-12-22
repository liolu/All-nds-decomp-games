#include "m2c.h"

M2C_UNK func_020952ec();               /* extern */

s32 func_02093c6c(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    func_020952ec(M2C_FIELD(temp_r2, s16 *, 8), M2C_FIELD(temp_r2, s16 *, 0xA), M2C_FIELD(temp_r2, s32 *, 0xC));
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
