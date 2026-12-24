#include "m2c.h"

M2C_UNK func_0205d658(M2C_UNK *, void *);           /* extern */
M2C_UNK func_0205d67c(M2C_UNK *);                   /* extern */
s32 func_0205d69c(M2C_UNK *, s32);                  /* extern */
s32 func_0205d6a4(M2C_UNK *);                       /* extern */
M2C_UNK func_02066268(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK data_020c4328;

u16 func_020625c0(void *arg0) {
    u8 sp0[24];
    s32 temp_r0;
    u16 temp_r4;

    func_0205d658(sp0, arg0);
    temp_r0 = func_0205d6a4(sp0);
    func_02066268(&data_020c4328, temp_r0, func_0205d69c(sp0, temp_r0));
    temp_r4 = M2C_FIELD(arg0, u16 *, 4);
    func_0205d67c(sp0);
    return temp_r4;
}
