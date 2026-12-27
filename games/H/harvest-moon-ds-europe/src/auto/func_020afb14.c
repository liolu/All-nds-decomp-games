#include "m2c.h"

s32 func_020045d0(M2C_UNK *, s32 *);                /* extern */
s32 *func_020045e4(M2C_UNK *, s32);                 /* extern */
s32 func_020af7c4(s32 *);                           /* extern */
s32 func_020afa38(s32);                             /* extern */
extern M2C_UNK data_0218a1f0;
extern M2C_UNK data_0218a1f4;
extern s32 data_021c0e20;

s32 func_020afb14(s32 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r6;

    if (func_020afa38(*arg0) == 0) {
        return -1;
    }
    temp_r6                      = ((*arg0 - 1) * 0x28) + (data_021c0e20 + 0x523C);
    sp0                          = M2C_FIELD(temp_r6, u16 *, 4) + arg1;
    M2C_FIELD(temp_r6, u16 *, 4) = (u16) *func_020045e4(&data_0218a1f4, func_020045d0(&data_0218a1f0, &sp0));
    return func_020af7c4(arg0);
}
