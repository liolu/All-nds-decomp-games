#include "m2c.h"

M2C_UNK func_02005b8c();                 /* extern */
M2C_UNK func_0202fbb4();                      /* extern */

void func_02030420(void *arg0) {
    func_02005b8c(arg0, M2C_FIELD(arg0, s32 *, 0x58));
    func_0202fbb4(arg0);
    M2C_FIELD(arg0, s8 *, 0xB1) = 1;
}
