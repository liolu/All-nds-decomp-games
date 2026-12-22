#include "m2c.h"

M2C_UNK func_020377c4();                      /* extern */
M2C_UNK func_0204861c();                            /* extern */
M2C_UNK func_020496b8();                         /* extern */
M2C_UNK func_020496cc();                /* extern */

void func_02054fa8(s32 arg0, void *arg1) {
    func_020496cc(M2C_FIELD(arg1, s32 *, 8), 2);
    func_020496b8(M2C_FIELD(arg1, s32 *, 8));
    func_020377c4(M2C_FIELD(arg1, void **, 0x18));
    M2C_FIELD(arg1, void **, 0x18) = NULL;
    func_020377c4(M2C_FIELD(arg1, void **, 0x28));
    M2C_FIELD(arg1, void **, 0x28) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x38) != 0) {
        func_0204861c();
        M2C_FIELD(arg1, s32 *, 0x38) = 0;
    }
    func_020377c4(arg1);
}
