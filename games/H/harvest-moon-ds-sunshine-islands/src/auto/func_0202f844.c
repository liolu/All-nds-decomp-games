#include "m2c.h"

M2C_UNK func_0201524c();       /* extern */
M2C_UNK func_020174e8();                /* extern */
M2C_UNK func_02018a20();       /* extern */
s32 func_02029174();                         /* extern */
M2C_UNK func_0202918c();                         /* extern */

void func_0202f844(void) {
    s32 temp_r0;

    temp_r0 = func_02029174(0x600);
    func_02018a20(temp_r0, 0, 0x600);
    func_020174e8(temp_r0, 0x600);
    func_0201524c(temp_r0, 0, 0x600);
    func_0202918c(temp_r0);
}
