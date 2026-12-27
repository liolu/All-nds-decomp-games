#include "m2c.h"

M2C_UNK func_02011bc4();                            /* extern */
M2C_UNK func_0201d2dc(); /* extern */
M2C_UNK func_0201d894();                     /* extern */
M2C_UNK func_0201da50();                         /* extern */
s32 func_0201dabc();                                /* extern */

void func_02010aac(void) {
    s32 temp_r4;

    func_02011bc4();
    func_0201d2dc(0, 0, 0, 0);
    temp_r4 = func_0201dabc();
    func_0201d894(1);
    func_0201da50(temp_r4);
}
