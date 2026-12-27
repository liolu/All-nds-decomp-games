#include "m2c.h"

s32 func_020418bc();                             /* extern */
M2C_UNK func_0205ea74();                 /* extern */
s32 func_020a53c0();                                /* extern */
s32 func_020a5414();                                /* extern */
extern void *data_0216b7f4;

void func_0205fa90(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    if (func_020a53c0() == 0) {
        return;
    }
    if (func_020418bc(M2C_FIELD(data_0216b7f4, s32 *, 0x154) + 0x14) != 0) {
        return;
    }
    func_0205ea74(arg0, func_020a5414());
}
