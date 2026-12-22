#include "m2c.h"

M2C_UNK func_020953d0();                            /* extern */
extern M2C_UNK func_02093c9c;

s32 func_02093cb8(void *arg0) {
    func_020953d0();
    M2C_FIELD(arg0, M2C_UNK **, 8) = &func_02093c9c;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 0;
}
