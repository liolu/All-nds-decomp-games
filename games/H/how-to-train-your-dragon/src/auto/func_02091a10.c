/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02091a60();                 /* extern */

void func_02091a10(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 0;
        func_02091a60(arg0, 2);
    }
}
