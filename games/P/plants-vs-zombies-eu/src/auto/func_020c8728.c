/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020339cc();       /* extern */
M2C_UNK func_02033c10();                         /* extern */

s32 func_020c8728(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 == 0) {
        return func_020339cc(0, arg1, 0x10);
    }
    func_02033c10(arg2);
    return 0;
}
