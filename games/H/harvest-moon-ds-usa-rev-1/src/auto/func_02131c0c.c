#include "m2c.h"

M2C_UNK func_02131214(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0213194c(void *, s32);                 /* extern */
M2C_UNK func_02131978(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_021319f8(void *, M2C_UNK);             /* extern */
s32 func_02132bbc(M2C_UNK);                         /* extern */

void func_02131c0c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0213194c(arg0, func_02132bbc(arg1));
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    func_021319f8(arg0, 0xEF);
    func_02131978(arg0, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0xC) = 4;
    func_02131214(0, 4, arg3);
}
