#include "m2c.h"

M2C_UNK func_0205af90(M2C_UNK *, s32, s32);         /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
extern M2C_UNK data_020c3c48;

u16 func_0205c5c0(void *arg0) {
    s32 sp4;
    s32 sp0;

    if ((func_02099bac(arg0, &sp4, 0xA92D7F89) != 0) && (func_02099bac(arg0, &sp0, 0x67B6F7F3) != 0)) {
        func_0205af90(&data_020c3c48, sp4, sp0);
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
