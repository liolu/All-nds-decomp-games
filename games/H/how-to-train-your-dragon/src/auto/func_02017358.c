/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016e08();          /* extern */
M2C_UNK func_02019cc8();              /* extern */
M2C_UNK func_02019ce8();                 /* extern */

void func_02017358(void *arg0, s32 arg1) {
    s32 sp0;

    func_02019ce8(arg0, arg0 + 0x698);
    sp0 = M2C_FIELD(arg0, s32 *, 0x194);
    func_02016e08(arg0 + 0x698, arg1, &sp0);
    func_02019cc8(arg0, arg0 + 0x698);
}
