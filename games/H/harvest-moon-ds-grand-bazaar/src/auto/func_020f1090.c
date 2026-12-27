#include "m2c.h"

M2C_UNK func_020c4064();        /* extern */
s32 func_020f0d6c();                                /* extern */
void *func_020f6354();                  /* extern */
extern M2C_UNK data_0227e3e4;

s32 func_020f1090(s32 arg0, s32 arg1) {
    void *temp_r0;

    M2C_FIELD(&data_0227e3e4, void **, 4) = func_020f6354(1, func_020f0d6c());
    temp_r0                               = func_020f6354(1, 0x794);
    M2C_FIELD(&data_0227e3e4, void **, 0) = temp_r0;
    func_020c4064(temp_r0, 0, 0x794);
    M2C_FIELD(M2C_FIELD(&data_0227e3e4, void **, 0), s32 *, 0)     = arg0;
    M2C_FIELD(M2C_FIELD(&data_0227e3e4, void **, 0), s32 *, 0x790) = arg1;
    M2C_FIELD(&data_0227e3e4, s32 *, 8)                            = 0;
    return 1;
}
