/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */

void func_02094268(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x9C) = (s16) (func_01ff8a88(0x384) + 0x4B0);
}
