/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */
M2C_UNK func_02038b30();               /* extern */

void func_02020248(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x9D4) != 0) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 0xA, (((M2C_FIELD(arg0, s32 *, 0x9E4) * 2) + 9) * 8) - 2);
        return;
    }
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 0x76, (((M2C_FIELD(arg0, s32 *, 0x9E4) * 2) + 8) * 8) - 2);
    func_02038b30(M2C_FIELD(arg0, s32 *, 0x660), 0x78, (((M2C_FIELD(arg0, s32 *, 0x9E4) * 2) + 8) * 8) - 8);
}
