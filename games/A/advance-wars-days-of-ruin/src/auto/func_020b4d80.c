#include "m2c.h"

M2C_UNK func_02086720();                         /* extern */
s32 func_020be4c0();                         /* extern */

void func_020b4d80(void) {
    if (func_020be4c0(4) == 0) {
        func_02086720(0xC000034C);
        return;
    }
    func_02086720(0);
}
