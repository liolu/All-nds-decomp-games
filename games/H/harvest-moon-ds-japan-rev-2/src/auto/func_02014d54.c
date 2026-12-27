/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02131058();       /* extern */
M2C_UNK func_021310cc();                         /* extern */

void func_02014d54(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_021310cc(arg0 + 0x14);
    func_02131058(arg0 + 0x14, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0x21) = 1;
    M2C_FIELD(arg0, u8 *, 0x2E) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2E) & ~1) | 1);
    M2C_FIELD(arg0, u8 *, 0x2E) = (u8) (M2C_FIELD(arg0, u8 *, 0x2E) | 2);
}
