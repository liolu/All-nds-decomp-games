/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
s32 func_020278c4();              /* extern */

void func_02027864(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_020278c4(arg0, arg1 + 0x8D8, M2C_FIELD(arg1, u8 *, 0xB19));
    if (temp_r0 != 0) {
        func_01ff80c4(arg0 + 0x38, temp_r0);
    } else {
        func_01ff80c4(arg0 + 0x38, 0);
    }
    M2C_FIELD(arg0, u8 *, 0x44) = (u8) (2 | M2C_FIELD(arg0, u8 *, 0x44));
}
