/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */
M2C_UNK func_02038e4c();               /* extern */

void func_0203fa98(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x8A0) != 0) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x6E8), (((M2C_FIELD(arg0, s32 *, 0x724) * 3) + 6) * 8) - 0x10, 0x2E);
    } else {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x6E8), 8, (((M2C_FIELD(arg0, s32 *, 0x8B0) * 2) + 9) * 8) - 2);
        func_02038b30(M2C_FIELD(arg0, s32 *, 0x6EC), 0x10, (((M2C_FIELD(arg0, s32 *, 0x8B0) * 2) + 9) * 8) - 8);
    }
    func_02038e4c(M2C_FIELD(arg0, s32 *, 0x6E4), (((M2C_FIELD(arg0, s32 *, 0x724) * 3) + 6) * 8) - 8, 0x28);
}
