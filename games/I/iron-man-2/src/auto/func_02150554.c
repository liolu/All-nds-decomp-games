/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e174();                    /* extern */
s32 func_0203f554();                          /* extern */

void func_02150554(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && (func_0203f554(arg0 + 8) == 0)) {
        func_0203e174(M2C_FIELD(arg0, s32 *, 0), 0xF);
        M2C_FIELD(arg0, u8 *, 4) = 0U;
    }
}
