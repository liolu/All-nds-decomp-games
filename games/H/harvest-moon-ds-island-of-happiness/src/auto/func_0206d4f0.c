#include "m2c.h"

M2C_UNK func_0206e394();                      /* extern */
s32 func_0206ef5c();                                /* extern */
M2C_UNK func_0206efdc();                            /* extern */
M2C_UNK func_0209f68c();                         /* extern */
M2C_UNK func_020aaecc();                      /* extern */
extern M2C_UNK data_020d2960;
extern M2C_UNK data_020d2970;

void *func_0206d4f0(void *arg0) {
    func_0206efdc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2960;
    func_0209f68c(arg0 + 4);
    func_020aaecc(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x154)      = 0;
    M2C_FIELD(arg0, s32 *, 0x158)      = 0;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x160)      = 0;
    M2C_FIELD(arg0, s32 *, 0x164)      = func_0206ef5c();
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_020d2970;
    M2C_FIELD(arg0, s32 *, 0x1D8)      = 0;
    M2C_FIELD(arg0, s8 *, 0x1DC)       = 0;
    func_0206e394(arg0);
    return arg0;
}
