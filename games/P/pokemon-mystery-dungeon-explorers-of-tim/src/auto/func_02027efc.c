#include "m2c.h"

M2C_UNK func_02001150();                            /* extern */
M2C_UNK func_0201dcc8();                        /* extern */
M2C_UNK func_020201f8();                     /* extern */
s8 *func_020203a8();                         /* extern */
M2C_UNK func_020203d8();                          /* extern */

void func_02027efc(M2C_UNK arg0) {
    s8 *temp_r0;

    temp_r0 = func_020203a8();
    func_020203d8(*temp_r0);
    func_0201dcc8(temp_r0 + 8);
    func_020203a8(arg0);
    func_02001150();
    func_020201f8(arg0);
}
