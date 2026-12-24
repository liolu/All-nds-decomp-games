/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
M2C_UNK func_0200b7d0(s32);                         /* extern */
M2C_UNK func_02037298();                            /* extern */

void func_0203a8e4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
    func_0200b7d0(temp_r4);
    func_02008798(temp_r4);
    func_02037298();
}
