/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7dc0();                      /* extern */
M2C_UNK func_020a7ddc();                      /* extern */

void func_020afc48(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x71) == 0) {
        if (arg1 != 0) {
            func_020a7dc0(arg0 + 0x48);
        } else {
            func_020a7ddc(arg0 + 0x48);
        }
        M2C_FIELD(arg0, u8 *, 0x71) = 1U;
    }
}
