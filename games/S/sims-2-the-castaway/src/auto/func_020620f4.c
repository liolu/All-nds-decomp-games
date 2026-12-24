#include "m2c.h"

M2C_UNK func_02007d94(M2C_UNK *);                   /* extern */
s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206ef2c(s32, s32);                    /* extern */
extern M2C_UNK data_020c3c48;
extern M2C_UNK data_020c46f0;

u16 func_020620f4(void *arg0) {
    func_02007d94(&data_020c46f0);
    func_0206ef2c(func_0206bc80(), M2C_FIELD(&data_020c3c48, s32 *, 0xC));
    return M2C_FIELD(arg0, u16 *, 4);
}
