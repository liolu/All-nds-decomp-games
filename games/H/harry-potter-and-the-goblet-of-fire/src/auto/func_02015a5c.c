/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02014fe8();                            /* extern */

void func_02015a5c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_02014fe8();
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}
