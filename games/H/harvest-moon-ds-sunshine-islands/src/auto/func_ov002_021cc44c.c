#include "m2c.h"

s32 func_0202b208(); /* extern */
M2C_UNK func_02059324();                            /* extern */
M2C_UNK func_ov002_021cc690();       /* extern */
extern M2C_UNK data_ov002_021dc578;

void *func_ov002_021cc44c(void *arg0, M2C_UNK arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc578;
    M2C_FIELD(arg0, s8 *, 0x19)    = arg3;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = func_0202b208(arg6, 5, 7, 6, 4, arg4, arg5, arg2, 0);
    func_ov002_021cc690(arg0, arg1);
    return arg0;
}
