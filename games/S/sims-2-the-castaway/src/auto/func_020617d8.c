#include "m2c.h"

M2C_UNK func_0206183c();                            /* extern */
M2C_UNK func_02070628(s32, s32, s32, s32);          /* extern */
s32 func_0208bc9c(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_020c3b24;
extern M2C_UNK data_020c401c;
extern M2C_UNK data_020c7cb8;

void func_020617d8(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x14) == arg1) {
        return;
    }
    func_0206183c(arg0);
    if (arg1 == 0) {
        return;
    }
    temp_r4 = M2C_FIELD(&data_020c401c, s32 *, 0x18);
    func_02070628(M2C_FIELD(&data_020c3b24, s32 *, 0x104), temp_r4, arg1,
                  func_0208bc9c(&data_020c7cb8, M2C_FIELD(arg0, s32 *, 0xC)));
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
