/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02063f44();                              /* extern */
M2C_UNK func_020c7bd4();                            /* extern */
M2C_UNK func_020c88a4();                       /* extern */

void func_020c88c8(s32 *arg0) {
    func_020c7bd4();
    func_020c88a4(arg0);
    *arg0                                   = 0;
    M2C_FIELD(func_02063f44(), s32 *, 0xC4) = 0;
}
