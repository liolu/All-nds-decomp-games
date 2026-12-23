/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204b31c();                            /* extern */

void func_0204b9e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_0204b31c();
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}
