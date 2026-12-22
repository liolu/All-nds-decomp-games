#include "m2c.h"

M2C_UNK func_020947ac();                            /* extern */

s32 func_02092654(void *arg0) {
    func_020947ac();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    return 1;
}
