/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_0205d748(void *arg0) {
    func_020336f0(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x2C) * 8,
                  ((M2C_FIELD(arg0, s32 *, 0x30) + 2) * 8) + (M2C_FIELD(arg0, s32 *, 0x290) * 0x10));
    func_02038b30(M2C_FIELD(arg0, s32 *, 4), (M2C_FIELD(arg0, s32 *, 0x2C) + 1) * 8,
                  ((M2C_FIELD(arg0, s32 *, 0x30) + 1) * 8) + (M2C_FIELD(arg0, s32 *, 0x290) * 0x10));
}
