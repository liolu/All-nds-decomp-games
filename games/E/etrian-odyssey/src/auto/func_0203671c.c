#include "m2c.h"

s32 func_02036b34(M2C_UNK);                         /* extern */
M2C_UNK func_0204b170(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0204bdb0(M2C_UNK);                     /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0203671c(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x18) = 4;
    M2C_FIELD(arg0, s16 *, 0x34) = 0x78;
    M2C_FIELD(arg0, s16 *, 0x36) = 0x3F;
    M2C_FIELD(arg0, s16 *, 2)    = -4;
    M2C_FIELD(arg0, s32 *, 0x20) = func_0204bf08(4, 3, 1);
    temp_r4                      = func_02036b34(0x2BC);
    func_0204bdb0(2);
    func_0204b170(M2C_FIELD(arg0, s32 *, 0x20), -1, 1, 0, temp_r4);
}
