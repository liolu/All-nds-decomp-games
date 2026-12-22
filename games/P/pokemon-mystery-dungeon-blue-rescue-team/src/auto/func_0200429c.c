/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_020042f8();             /* extern */

void func_0200429c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0;
    func_020042f8(arg0, 2);
    func_020042f8(arg0, 3);
    func_020042f8(arg0, 0x16);
    if (arg1 != 0) {
        func_020042f8(arg0, 0x12);
    }
}
