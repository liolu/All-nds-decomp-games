/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02006b64();                     /* extern */
M2C_UNK func_02006d00();                         /* extern */
s32 func_02006d6c();                                /* extern */

void func_02027820(void) {
    s32 temp_r4;

    temp_r4 = func_02006d6c();
    func_02006b64(1);
    func_02006d00(temp_r4);
}
