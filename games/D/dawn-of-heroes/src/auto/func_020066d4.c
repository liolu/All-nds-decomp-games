/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006d04();       /* extern */

void func_020066d4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x64);
    func_02006d04(arg0, temp_r1, temp_r1 + (M2C_FIELD(arg0, u16 *, 0x6A) * 2), 0);
}
