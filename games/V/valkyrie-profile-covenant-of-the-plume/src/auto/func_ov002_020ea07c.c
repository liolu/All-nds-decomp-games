#include "m2c.h"

s32 func_02067614();                                /* extern */
M2C_UNK func_0206768c();                     /* extern */

void func_ov002_020ea07c(void *arg0, M2C_UNK arg1) {
    func_0206768c(0xE);
    func_0206768c(0x6D);
    M2C_FIELD(arg0, s32 *, 0x20) = func_02067614();
    func_0206768c(arg1);
}
