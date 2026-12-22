#include "m2c.h"

M2C_UNK func_020a4d08();                         /* extern */
M2C_UNK func_020a698c();                      /* extern */

void func_020a6c78(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 0) {
        func_020a4d08(M2C_FIELD(arg0, s32 *, 0x74) + 0x3C);
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    }
    func_020a698c(arg1);
}
