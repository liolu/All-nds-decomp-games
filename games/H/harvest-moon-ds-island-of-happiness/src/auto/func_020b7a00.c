#include "m2c.h"

M2C_UNK func_020b5d8c();                   /* extern */
M2C_UNK func_020b5d90();                   /* extern */
M2C_UNK func_020b5d94();  /* extern */
M2C_UNK func_020bae74();                            /* extern */
extern M2C_UNK data_020ddbf0;

void *func_020b7a00(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_UNK sp0;

    func_020bae74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ddbf0;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x25)    = 1;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
    func_020b5d8c(&sp0);
    func_020b5d94(&sp0, arg2, arg0 + 0x1C);
    func_020b5d90(&sp0);
    return arg0;
}
