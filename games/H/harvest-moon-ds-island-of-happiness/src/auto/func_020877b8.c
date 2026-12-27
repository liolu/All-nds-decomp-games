#include "m2c.h"

s32 func_02087500();                                /* extern */
s32 func_020875cc();                          /* extern */
s32 func_02087698();                          /* extern */
M2C_UNK func_0208781c();             /* extern */

void func_020877b8(void *arg0) {
    if (func_02087500() != 0) {
        M2C_FIELD(arg0, s8 *, 4) = 1;
        func_0208781c(arg0, 0x6D);
    } else if (func_02087698(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 4) == 0) {
        return;
    }
    if (func_020875cc(arg0) == 0) {
        M2C_FIELD(arg0, s8 *, 4) = 0;
    }
}
