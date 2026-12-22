/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02110d90();                      /* extern */
s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
M2C_UNK func_021164a8();                      /* extern */

void func_0211559c(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0211237c();
    func_021164a8(arg0);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0xF);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_02110d90(arg0 + 0x18);
    func_02112390(temp_r4);
}
