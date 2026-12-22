#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_02020190();                     /* extern */
M2C_UNK func_020201f8();                     /* extern */
s32 func_020203a8();                         /* extern */
M2C_UNK func_020203d8();                            /* extern */
M2C_UNK func_02020960();                     /* extern */

void func_02028694(M2C_UNK arg0) {
    s32 temp_r4;

    func_020203d8();
    func_02020960(arg0);
    func_02020190(arg0);
    temp_r4 = func_020203a8(arg0);
    func_020201f8(arg0);
    func_02001150(temp_r4);
}
