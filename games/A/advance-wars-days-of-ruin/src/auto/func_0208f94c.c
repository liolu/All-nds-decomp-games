#include "m2c.h"

M2C_UNK func_01ffa574();                      /* extern */
s32 func_0208fe7c();                        /* extern */
M2C_UNK func_0208ff94();                         /* extern */

void func_0208f94c(void *arg0) {
    s16 temp_r1;
    s32 temp_r4;

    temp_r1                      = M2C_FIELD(arg0, s16 *, 0x54);
    M2C_FIELD(arg0, s16 *, 0x54) = (s16) (temp_r1 + 1);
    if ((s32) temp_r1 < (s32) M2C_FIELD(arg0, s16 *, 0x52)) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x64);
    if (func_0208fe7c(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        func_0208ff94(temp_r4);
    }
    func_01ffa574(arg0);
}
