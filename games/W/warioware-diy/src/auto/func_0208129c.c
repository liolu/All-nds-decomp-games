#include "m2c.h"

M2C_UNK func_0207fcc4();    /* extern */
M2C_UNK func_02080d94();        /* extern */
M2C_UNK func_02081070();                      /* extern */
M2C_UNK func_020810d0();                      /* extern */

void func_0208129c(void *arg0, M2C_UNK arg1) {
    func_02080d94(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_02081070(arg0);
    func_0207fcc4(arg0, 0, 0);
    func_020810d0(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
