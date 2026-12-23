/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d448();                                /* extern */

void func_020791e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 1;
        M2C_FIELD(arg0, s32 *, 0x94) = func_0206d448();
    }
}
