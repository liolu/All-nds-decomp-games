/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_02030be8(void *arg0) {
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 4, (((M2C_FIELD(arg0, s32 *, 0x65C) * 2) + 8) * 8) - 2);
    func_02038b30(M2C_FIELD(arg0, s32 *, 0x668), 0x10, (((M2C_FIELD(arg0, s32 *, 0x65C) * 2) + 8) * 8) - 8);
}
