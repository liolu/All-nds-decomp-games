/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02026090(s32 arg0, void **arg1, void *arg2) {
    if (arg2 == NULL) {
        func_02020b8c(0x1E4E);
    }
    if (arg0 != 1) {
        return;
    }
    M2C_FIELD(arg2, s32 *, 0x1030) = (s32) M2C_FIELD(*arg1, s32 *, 8);
    M2C_FIELD(arg2, s8 *, 0x1034)  = 1;
}
