/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_020239a8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xF84) != 0) {
        func_02020b8c(0x1110);
    }
    if (M2C_FIELD(arg0, s32 *, 0xF84) == 0) {
        M2C_FIELD(arg0, s32 *, 0xF84) = arg1;
    }
}
