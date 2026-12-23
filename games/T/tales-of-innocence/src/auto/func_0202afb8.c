/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_0202afb8(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    if (M2C_FIELD(arg0, s32 *, 0x7C8) != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x7E0);
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), (((0xE * (temp_r2 & 1)) + 2) * 8) - 0x10, (((temp_r2 & ~1) + 7) * 8) - 2);
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x7E0);
        func_02038b30(M2C_FIELD(arg0, s32 *, 0x63C), (((0xE * (temp_r2_2 & 1)) + 2) * 8) - 8,
                      (((temp_r2_2 & ~1) + 7) * 8) - 8);
        return;
    }
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 0, (((M2C_FIELD(arg0, s32 *, 0x7E0) * 2) + 0xD) * 8) - 2);
    func_02038b30(M2C_FIELD(arg0, s32 *, 0x640), 8, (((M2C_FIELD(arg0, s32 *, 0x7E0) * 2) + 0xD) * 8) - 8);
}
