/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206e658();                      /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */

void func_0206e50c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_0206e7fc();
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_0206e810();
        return;
    }
    func_0206e658(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_0206e810(temp_r0);
}
