/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002e6c(); /* extern */
extern M2C_UNK data_022cc114;

void func_020833f4(void *arg0) {
    s32 var_r7;

    var_r7 = 0;
    do {
        func_02002e6c(0, &data_022cc114, 8, 8);
        var_r7 += 1;
    } while (var_r7 < 4);
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x2E) = 0;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x32) = 0;
}
