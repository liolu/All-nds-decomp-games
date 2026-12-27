#include "m2c.h"

M2C_UNK func_020b3d94(void *, s32);                 /* extern */
M2C_UNK func_0212061c();                            /* extern */
M2C_UNK func_0212a44c(M2C_UNK);                     /* extern */
extern M2C_UNK data_02178a8c;
extern M2C_UNK data_02178b54;

void *func_0211c60c(void *arg0) {
    func_0212061c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02178b54;
    M2C_FIELD(arg0, s32 *, 0x354)  = 0;
    M2C_FIELD(arg0, s32 *, 0x358)  = -1;
    M2C_FIELD(arg0, s32 *, 0x35C)  = 0;
    func_020b3d94(arg0 + 0x360, M2C_FIELD(&data_02178a8c, s32 *, 0x30));
    func_0212a44c(0x10);
    return arg0;
}
