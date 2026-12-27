/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02137250();              /* extern */
s32 func_021378b4();     /* extern */
M2C_UNK func_0213a96c();        /* extern */
M2C_UNK func_0213a9b8();    /* extern */
M2C_UNK func_0213aa2c();                 /* extern */
extern M2C_UNK data_022eaff4;
extern M2C_UNK data_022eb024;

void func_0213a1f4(M2C_UNK arg0, void *arg1) {
    func_0213aa2c(arg1, func_021378b4(&data_022eb024, arg0, 1));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    func_0213a96c(arg1, func_02137250(&data_022eaff4, 8), 1);
    func_0213a9b8(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
