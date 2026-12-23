/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_0203d4e0(void *arg0) {
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x5C), ((M2C_FIELD(arg0, s32 *, 0x60) + 4) * 8) - 0x10,
                  ((M2C_FIELD(arg0, s32 *, 0x64) + 4 + (M2C_FIELD(arg0, s32 *, 0x74) * 2)) * 8) - 2);
    func_02038b30(M2C_FIELD(arg0, s32 *, 0x34), ((M2C_FIELD(arg0, s32 *, 0x60) + 4) * 8) - 8,
                  ((M2C_FIELD(arg0, s32 *, 0x64) + 4 + (M2C_FIELD(arg0, s32 *, 0x74) * 2)) * 8) - 8);
}
