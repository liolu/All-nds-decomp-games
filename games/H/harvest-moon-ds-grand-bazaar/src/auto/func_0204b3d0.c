#include "m2c.h"

M2C_UNK func_01ffcec4();            /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200b2c0();   /* extern */
M2C_UNK func_0204b060();                            /* extern */

void func_0204b3d0(void) {
    func_0204b060();
    func_0200b290(1, 0);
    func_0200b290(2, 0);
    func_0200b2c0(1, 0, 0);
    func_0200b2c0(2, 0, 0);
    func_01ffcec4(0, 1);
}
