/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001310();                         /* extern */

void func_02008cec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02001310(M2C_FIELD(arg0, s16 *, 6));
    }
}
