/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206c888();                            /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */

void func_0206c290(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0206e7fc();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0206c888();
    func_0206e810(temp_r4);
}
