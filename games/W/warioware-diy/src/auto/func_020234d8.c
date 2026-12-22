/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_020234d8(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0xF78) != 0) {
        func_02020b8c(0xEE4);
    }
    if ((arg2 != 3) && (arg2 != M2C_FIELD(arg0, s32 *, 0xF20))) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xF61) = 1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xF62) = 1;
    }
}
