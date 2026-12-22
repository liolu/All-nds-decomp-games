#include "m2c.h"

M2C_UNK func_0202db60();                 /* extern */
M2C_UNK func_0202f3e4();                 /* extern */
M2C_UNK func_0203571c();                      /* extern */
extern void *data_021dd248;

void func_020aef44(void) {
    func_0202db60(M2C_FIELD(data_021dd248, u8 *, 9), 1);
    func_0202f3e4(M2C_FIELD(data_021dd248, u8 *, 8), 1);
    func_0203571c(data_021dd248);
    data_021dd248 = NULL;
}
