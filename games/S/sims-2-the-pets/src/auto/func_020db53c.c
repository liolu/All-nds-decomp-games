/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020db69c(); /* extern */
M2C_UNK func_020db6ac();                     /* extern */
s32 func_020dba18();                         /* extern */

void func_020db53c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020dba18(arg1);
    if (temp_r0 == 0) {
        func_020db6ac(arg0);
        return;
    }
    func_020db69c(arg0, arg1, temp_r0, 0);
}
