#include "m2c.h"

M2C_UNK func_02084140();    /* extern */
M2C_UNK func_02084974(); /* extern */
M2C_UNK func_02086d80();                      /* extern */

void func_02086774(void *arg0) {
    func_02084974(arg0, 1, 0, 1, 1);
    func_02084974(arg0, 1, 1, 1, 1);
    func_02084974(arg0, 1, 2, 1, 1);
    func_02084140(arg0, 1, 0);
    func_02084140(arg0, 1, 1);
    func_02084140(arg0, 1, 2);
    func_02086d80(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 0;
}
