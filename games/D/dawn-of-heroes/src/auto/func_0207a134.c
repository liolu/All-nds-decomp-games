/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                         /* extern */
M2C_UNK func_0206ce90();                         /* extern */
M2C_UNK func_0206d0bc();                         /* extern */
M2C_UNK func_0206d444();                            /* extern */
M2C_UNK func_0206d7ec();                      /* extern */

void func_0207a134(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_0206d0bc(M2C_FIELD(arg0, s32 *, 0));
    func_0206ce90(M2C_FIELD(arg0, s32 *, 0xC));
    func_0206cb64(M2C_FIELD(arg0, s32 *, 0x10));
    func_0206d7ec(arg0);
    func_0206d444();
}
