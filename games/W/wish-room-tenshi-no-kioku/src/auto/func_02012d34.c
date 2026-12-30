#include "m2c.h"

s32 func_0200953c();              /* extern */
s32 func_02098bf4();                       /* extern */
s32 func_020a1a64();                          /* extern */
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_0211020c;

s32 func_02012d34(void *arg0) {
    if ((func_02098bf4(&data_0211020c) != 0) && (func_0200953c(&data_020fdd40, 0xA) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x36D2) = 1;
    }
    if (func_020a1a64(arg0 + 4) == 0) {
        return 3;
    }
    return 0;
}
