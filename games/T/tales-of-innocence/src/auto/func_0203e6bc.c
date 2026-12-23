/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */
M2C_UNK func_02038e4c();               /* extern */

void func_0203e6bc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x700) != 0) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x6E4), (((M2C_FIELD(arg0, s32 *, 0x708) * 5) + 4) * 8) - 0x10, 0x2E);
    } else {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x6E4), 8, (((M2C_FIELD(arg0, s32 *, 0x718) * 2) + 8) * 8) - 2);
        func_02038b30(M2C_FIELD(arg0, s32 *, 0x6E0), 0x10, (((M2C_FIELD(arg0, s32 *, 0x718) * 2) + 8) * 8) - 8);
    }
    func_02038e4c(M2C_FIELD(arg0, s32 *, 0x6C8), (((M2C_FIELD(arg0, s32 *, 0x708) * 5) + 4) * 8) - 8, 0x28);
}
