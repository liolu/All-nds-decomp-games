#include "m2c.h"

M2C_UNK func_02033b00();                            /* extern */
M2C_UNK func_02033b1c();                            /* extern */

void func_0208a9ec(s32 arg0) {
    if (arg0 == 1) {
        func_02033b00();
        return;
    }
    func_02033b1c();
}
