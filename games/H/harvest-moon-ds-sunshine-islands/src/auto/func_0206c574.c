#include "m2c.h"

M2C_UNK func_0206a704();                   /* extern */
M2C_UNK func_0206a708();                   /* extern */
M2C_UNK func_0206a70c();  /* extern */
M2C_UNK func_0206fe7c();                            /* extern */
extern M2C_UNK data_020c23b4;

void *func_0206c574(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_UNK sp0;

    func_0206fe7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c23b4;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)    = 1;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 1;
    func_0206a704(&sp0);
    func_0206a70c(&sp0, arg2, arg0 + 0x24);
    func_0206a708(&sp0);
    return arg0;
}
