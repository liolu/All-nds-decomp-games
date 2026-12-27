#include "m2c.h"

s32 func_02004a38(M2C_UNK *, s32 *);                /* extern */
s32 *func_02004a4c(M2C_UNK *, s32);                 /* extern */
s32 func_020a281c(s32 *);                           /* extern */
s32 func_020a2a90(s32);                             /* extern */
extern M2C_UNK data_021763d0;
extern M2C_UNK data_021763d4;
extern s32 data_021cf9ac;

s32 func_020a2b68(s32 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r6;

    if (func_020a2a90(*arg0) == 0) {
        return -1;
    }
    temp_r6                      = ((*arg0 - 1) * 0x28) + (data_021cf9ac + 0x52a4);
    sp0                          = M2C_FIELD(temp_r6, u16 *, 4) + arg1;
    M2C_FIELD(temp_r6, u16 *, 4) = (u16) *func_02004a4c(&data_021763d4, func_02004a38(&data_021763d0, &sp0));
    return func_020a281c(arg0);
}
