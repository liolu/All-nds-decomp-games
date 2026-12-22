/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
s32 func_ov030_02215a14();                   /* extern */

void func_020239dc(void *arg0, s32 arg1) {
    if ((arg1 != 4) && (arg1 != 5)) {
        func_02020b8c(0x1122);
    }
    if (func_ov030_02215a14(0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xF88) = arg1;
    }
}
