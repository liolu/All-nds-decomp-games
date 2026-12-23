/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_020373a0(void *arg0) {
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x6CC), 0x78, (((M2C_FIELD(arg0, s32 *, 0x714) * 5) + 6) * 8) - 2);
    func_02038b30(M2C_FIELD(arg0, s32 *, 0x6DC), 0x78, (((M2C_FIELD(arg0, s32 *, 0x714) * 5) + 6) * 8) - 8);
}
