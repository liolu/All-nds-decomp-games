#include "m2c.h"

M2C_UNK func_02084c34();    /* extern */
M2C_UNK func_02085468(); /* extern */
M2C_UNK func_02087874();                      /* extern */

void func_02087268(void *arg0) {
    func_02085468(arg0, 1, 0, 1, 1);
    func_02085468(arg0, 1, 1, 1, 1);
    func_02085468(arg0, 1, 2, 1, 1);
    func_02084c34(arg0, 1, 0);
    func_02084c34(arg0, 1, 1);
    func_02084c34(arg0, 1, 2);
    func_02087874(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 0;
}
