/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba54();              /* extern */
M2C_UNK func_01ffbaa4();              /* extern */
M2C_UNK func_02076fc8();                            /* extern */

s32 func_0200b15c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C1) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1C0) = 1;
        func_01ffba54(arg0, arg0 + 0x100);
        func_01ffbaa4(arg0, arg0 + 0x7C);
        M2C_FIELD(arg0, s8 *, 0x1C2) = 1;
        return 1;
    }
    func_02076fc8();
    return 0;
}
