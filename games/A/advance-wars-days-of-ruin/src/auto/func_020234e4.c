#include "m2c.h"

M2C_UNK func_02021f1c();    /* extern */
M2C_UNK func_02022fdc();        /* extern */
M2C_UNK func_020232b8();                      /* extern */
M2C_UNK func_02023318();                      /* extern */

void func_020234e4(void *arg0, M2C_UNK arg1) {
    func_02022fdc(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_020232b8(arg0);
    func_02021f1c(arg0, 0, 0);
    func_02023318(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
