#include "m2c.h"

M2C_UNK func_0210ce50();    /* extern */
M2C_UNK func_0210df20();        /* extern */
M2C_UNK func_0210e1fc();                      /* extern */
M2C_UNK func_0210e25c();                      /* extern */

void func_0210e428(void *arg0, M2C_UNK arg1) {
    func_0210df20(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_0210e1fc(arg0);
    func_0210ce50(arg0, 0, 0);
    func_0210e25c(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
