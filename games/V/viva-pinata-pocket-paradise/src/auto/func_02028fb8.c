/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083048();                            /* extern */

void func_02028fb8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02083048();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
}
