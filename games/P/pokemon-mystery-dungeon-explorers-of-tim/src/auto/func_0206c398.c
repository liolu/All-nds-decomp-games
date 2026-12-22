/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206c888();                            /* extern */
M2C_UNK func_0206cadc();                 /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */

void func_0206c398(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0206e7fc();
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
        func_0206cadc(arg1, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_0206c888();
    func_0206e810(temp_r4);
}
