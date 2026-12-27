#include "m2c.h"

M2C_UNK func_0200505c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02013ecc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02013f44(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201bb2c(s32);                         /* extern */
s32 func_0201bd1c(s8);                              /* extern */
s32 func_0201bd4c(s8);                              /* extern */
M2C_UNK func_0201c44c(void *, s32);                 /* extern */
M2C_UNK func_0201d868(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_0216c4cc;
extern M2C_UNK data_0217df28;

void *func_0201c538(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    func_0201d868(arg0, 2, arg1, arg2);
    temp_r4                        = arg0 + 0x1694;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c4cc;
    func_02013ecc(temp_r4, 0, 0, 0, 0xF4, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0xA;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x12;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x14;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x12;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1694)  = &data_02169a68;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, s32 *, 0x16D4)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16D8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16DC)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E0)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E4)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16EC)       = func_0201bd1c(M2C_FIELD(arg0, s8 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x16F0)       = func_0201bd4c(M2C_FIELD(arg0, s8 *, 0x10));
    func_0201bb2c(M2C_FIELD(arg0, s32 *, 8));
    func_02013f44(arg0 + 0x1694, &data_0217df28, 0, 0);
    func_0200505c(arg0 + 0x1698, 0);
    func_0201c44c(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    return arg0;
}
