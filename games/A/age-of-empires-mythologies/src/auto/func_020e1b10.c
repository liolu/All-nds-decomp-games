/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113de4();                      /* extern */
M2C_UNK func_02114354();                      /* extern */
M2C_UNK func_021143a8();                      /* extern */

void func_020e1b10(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) == 0xFF) {
        func_02114354(arg0 + 0x1BF8);
        M2C_FIELD(arg0, s32 *, 0x1C10) = 1;
        func_021143a8(arg0 + 0x1BF8);
        if (M2C_FIELD(arg0, s32 *, 0x1BA4) != 0) {
            func_02113de4(arg0 + 0x1B38);
        }
    }
}
