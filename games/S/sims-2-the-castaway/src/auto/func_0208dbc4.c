#include "m2c.h"

M2C_UNK func_020780b4();                            /* extern */
M2C_UNK func_02078114();                            /* extern */

void func_0208dbc4(u32 *arg0) {
    if (((u32) *arg0 >> 0x1F) != 0) {
        func_02078114();
        return;
    }
    func_020780b4();
}
