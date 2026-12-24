#include "m2c.h"

s32 func_0206c244();                                /* extern */
M2C_UNK func_020a0aac(s32, void *);                 /* extern */
M2C_UNK func_020a1884();                            /* extern */
M2C_UNK func_020a6528(void *);                      /* extern */
extern M2C_UNK data_020bdad4;
extern M2C_UNK data_020c4328;

void *func_020a5c6c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdad4;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020c4328;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_020a6528(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_020a1884();
    func_020a0aac(func_0206c244(), arg0 + 0x10);
    return arg0;
}
