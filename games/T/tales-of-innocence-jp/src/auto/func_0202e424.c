/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */

void func_0202e424(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x688);
    if (temp_r2 < 1) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 8, 0x4E);
        return;
    }
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 8, ((((temp_r2 - 1) * 2) + 0xD) * 8) - 2);
}
