/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201856c();                     /* extern */

void func_020187e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 1) {
        func_0201856c(0x22C);
    }
    M2C_FIELD(arg0, s32 *, 4) = 2;
}
