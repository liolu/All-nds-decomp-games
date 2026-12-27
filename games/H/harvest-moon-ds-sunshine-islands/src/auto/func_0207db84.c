#include "m2c.h"

M2C_UNK func_02035ed4();            /* extern */
s32 func_020374f8();                         /* extern */
s32 func_0207cbd8();                         /* extern */
M2C_UNK func_ov002_02193a00();          /* extern */

s32 func_0207db84(M2C_UNK arg0) {
    if ((func_020374f8(1) != 0) || (func_020374f8(0) != 0)) {
        return 1;
    }
    func_02035ed4(1, 0);
    func_ov002_02193a00(func_0207cbd8(arg0), 7);
    return 1;
}
