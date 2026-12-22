/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02024700(s32 arg0, void *arg1) {
    if (arg1 == NULL) {
        func_02020b8c(0x16EF);
    }
    M2C_FIELD(arg1, s8 *, 2) = 1;
    M2C_FIELD(arg1, s8 *, 3) = 1;
}
