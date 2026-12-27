/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021399a4();   /* extern */
M2C_UNK func_0213a96c();    /* extern */
M2C_UNK func_0213a9b8();    /* extern */
M2C_UNK func_0213aa2c();                 /* extern */
M2C_UNK func_0213aa58();                            /* extern */
s32 func_0213ab44();                         /* extern */

void func_0213a690(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0213aa58();
    func_0213aa2c(arg0, func_0213ab44(arg1));
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    func_0213a96c(arg0, 0xCF, arg3);
    func_0213a9b8(arg0, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0xC) = 4;
    func_021399a4(0, 4, arg3);
}
