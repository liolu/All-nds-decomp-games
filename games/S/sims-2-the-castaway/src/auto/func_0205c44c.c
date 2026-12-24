#include "m2c.h"

M2C_UNK func_02052838(M2C_UNK *);                   /* extern */
M2C_UNK func_020529a0(M2C_UNK *, u8);               /* extern */
M2C_UNK func_020530a0(M2C_UNK *);                   /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a3590(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_020bfbbc;

u16 func_0205c44c(void *arg0) {
    s32 sp0;

    if (func_02099bac(arg0, &sp0, 0xBB45E533) != 0) {
        func_020530a0(&data_020bfbbc);
        func_020a3590(func_020a2934(), sp0, 0);
        func_02052838(&data_020bfbbc);
        func_020529a0(&data_020bfbbc, M2C_FIELD(&data_020bfbbc, u8 *, 0xC));
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
