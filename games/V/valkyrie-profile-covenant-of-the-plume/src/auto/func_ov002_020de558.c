#include "m2c.h"

M2C_UNK func_020012fc();                    /* extern */

void func_ov002_020de558(void *arg0, void *arg1) {
    func_020012fc(M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg1, s32 *, 0),
                  0 - (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg1, s32 *, 8)));
}
