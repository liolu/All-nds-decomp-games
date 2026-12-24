#include "m2c.h"

M2C_UNK func_02067118(M2C_UNK *, s32);              /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
extern M2C_UNK data_020c4328;

u16 func_0205c230(void *arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_02099bac(arg0, &sp0, 0xFA453F47) != 0) {
        func_02067118(&data_020c4328, sp0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
