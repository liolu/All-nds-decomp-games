#include "m2c.h"

M2C_UNK func_01ff9a30();                         /* extern */
s32 func_02008750();       /* extern */
M2C_UNK func_0208cefc();                 /* extern */
M2C_UNK func_020d0218(); /* extern */
extern M2C_UNK data_020f997c;
extern M2C_UNK data_020fd818;

void func_0208d13c(void *arg0, s32 arg1) {
    s32 sp0[16];

    M2C_FIELD(arg0, s32 *, 0x8B0) = arg1;
    func_01ff9a30(arg1);
    func_020d0218(sp0, &data_020f997c, arg0 + 4);
    func_0208cefc(arg0, func_02008750(&data_020fd818, sp0, M2C_FIELD(arg0, s32 *, 0x8B0)));
}
