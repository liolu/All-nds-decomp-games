#include "m2c.h"

s32 func_020443cc();               /* extern */
M2C_UNK func_02059324();                            /* extern */
M2C_UNK func_0208ee14();             /* extern */
extern M2C_UNK data_020c58bc;

void *func_0208eb94(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s8 arg3, s32 arg4, s32 arg5) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c58bc;
    M2C_FIELD(arg0, s8 *, 0x1A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19)    = arg3;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = func_020443cc(arg2, arg4 + 0x23, arg5 + 0x10);
    func_0208ee14(arg0, arg1);
    return arg0;
}
