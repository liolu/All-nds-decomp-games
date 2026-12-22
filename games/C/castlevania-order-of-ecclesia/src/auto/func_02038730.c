#include "m2c.h"

M2C_UNK func_0202db60();                 /* extern */
M2C_UNK func_0202f3e4();                 /* extern */
M2C_UNK func_0203571c();                      /* extern */

void func_02038730(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_0202db60(M2C_FIELD(arg0, u8 *, 9), 1);
    func_0202f3e4(M2C_FIELD(arg0, u8 *, 8), 1);
    func_0203571c(arg0);
}
