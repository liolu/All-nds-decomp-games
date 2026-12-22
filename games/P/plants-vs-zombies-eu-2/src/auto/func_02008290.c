/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
M2C_UNK func_02008450();                     /* extern */

void func_02008290(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02006660();
    func_02008450(arg1);
    func_02006674(temp_r4);
}
