#include "m2c.h"

M2C_UNK func_02067500(M2C_UNK *, u16);              /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
extern M2C_UNK data_020c4328;

u16 func_0205c2d0(void *arg0) {
    s32 sp0;

    if (func_02099bac(arg0, &sp0, 0xA06AE0E3) != 0) {
        func_02067500(&data_020c4328, (u16) sp0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
