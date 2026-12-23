/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204c468();                         /* extern */
M2C_UNK func_0204c478();                         /* extern */

void func_02067ec8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0204c478(M2C_FIELD(arg0, s32 *, 4));
        func_0204c468(M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
