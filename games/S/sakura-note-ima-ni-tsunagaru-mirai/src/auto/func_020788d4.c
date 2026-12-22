#include "m2c.h"

M2C_UNK func_020740cc();        /* extern */
M2C_UNK func_020760e8(); /* extern */
M2C_UNK func_02076168();             /* extern */
M2C_UNK func_02078b0c();        /* extern */

void func_020788d4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x6C) == M2C_FIELD(arg0, s32 *, 0x68)) && (M2C_FIELD(arg0, s32 *, 0x434) == 0)) {
        return;
    }
    func_02076168(arg0, 0);
    func_020760e8(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x68) + 0x8000003D, 0x60);
    func_02078b0c(arg0, M2C_FIELD(arg0, s32 *, 0x68), 0);
    M2C_FIELD(arg0, s32 *, 0x434) = 0;
    func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0x90));
}
