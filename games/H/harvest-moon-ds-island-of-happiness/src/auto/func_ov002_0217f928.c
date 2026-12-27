#include "m2c.h"

s32 func_02067d14();                                /* extern */
M2C_UNK func_ov002_02184228();               /* extern */
s32 func_ov002_021842e4();                          /* extern */
M2C_UNK func_ov002_021842ec();      /* extern */

void func_ov002_0217f928(M2C_UNK arg0) {
    if (func_ov002_021842e4() == 0) {
        return;
    }
    func_ov002_02184228(arg0);
    if (func_02067d14() == 0) {
        return;
    }
    func_ov002_021842ec(arg0, 0);
}
