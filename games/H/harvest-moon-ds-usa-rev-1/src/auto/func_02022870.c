#include "m2c.h"

M2C_UNK func_02004b0c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0201816c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020181e4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02021e64(s32);                         /* extern */
s32 func_02022054(s8);                              /* extern */
s32 func_02022084(s8);                              /* extern */
M2C_UNK func_02022784(void *, s32);                 /* extern */
M2C_UNK func_02023b90(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_0218374c;
extern M2C_UNK data_0219d070;

void *func_02022870(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    func_02023b90(arg0, 2, arg1, arg2);
    temp_r4                        = arg0 + 0x1694;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218374c;
    func_0201816c(temp_r4, 0, 0, 0, 0xF4, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0xA;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x12;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x14;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x12;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1694)  = &data_0217f3f8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, s32 *, 0x16D4)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16D8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16DC)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E0)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E4)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16EC)       = func_02022054(M2C_FIELD(arg0, s8 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x16F0)       = func_02022084(M2C_FIELD(arg0, s8 *, 0x10));
    func_02021e64(M2C_FIELD(arg0, s32 *, 8));
    func_020181e4(arg0 + 0x1694, &data_0219d070, 0, 0);
    func_02004b0c(arg0 + 0x1698, 0);
    func_02022784(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    return arg0;
}
