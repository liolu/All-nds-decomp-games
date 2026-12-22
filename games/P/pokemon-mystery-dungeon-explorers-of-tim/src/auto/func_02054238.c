#include "m2c.h"

s32 func_0200bdcc();                             /* extern */
s32 func_0200d550();                             /* extern */
M2C_UNK func_02053b2c();          /* extern */

void func_02054238(void *arg0) {
    do {
    loop_1:
        func_02053b2c(arg0 + 4, M2C_FIELD(arg0, u8 *, 1), arg0 + 0x10);
        if (func_0200bdcc(M2C_FIELD(arg0, s16 *, 0x10)) != 0) {
            goto loop_1;
        }
    } while (func_0200d550(M2C_FIELD(arg0, s16 *, 0x10)) == 0);
    M2C_FIELD(arg0, s8 *, 2) = 1;
}
