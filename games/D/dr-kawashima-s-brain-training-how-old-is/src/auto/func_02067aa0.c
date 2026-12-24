/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020061bc();                    /* extern */
M2C_UNK func_0200aa5c();            /* extern */
M2C_UNK func_0200abbc();             /* extern */
M2C_UNK func_0200aee8();                            /* extern */
s32 func_02051720();                    /* extern */

void func_02067aa0(void *arg0, M2C_UNK arg1) {
    func_0200aee8();
    func_0200abbc(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x44) = func_02051720(M2C_FIELD(arg0, s32 *, 0x48), 0);
    func_020061bc(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    func_0200aa5c(arg0, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
}
