/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020066d4(); /* extern */
M2C_UNK func_02006b64();                     /* extern */
M2C_UNK func_02006d00();                         /* extern */
s32 func_02006d6c();                                /* extern */
M2C_UNK func_02026e04();                            /* extern */

void func_020260e0(void) {
    s32 temp_r4;

    func_02026e04();
    func_020066d4(0, 0, 0, 0);
    temp_r4 = func_02006d6c();
    func_02006b64(1);
    func_02006d00(temp_r4);
}
