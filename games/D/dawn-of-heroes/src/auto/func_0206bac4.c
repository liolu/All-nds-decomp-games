/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c13c();                   /* extern */
extern M2C_UNK data_020c4c64;

s32 func_0206bac4(s32 arg0) {
    if (func_0206c13c(M2C_FIELD(&data_020c4c64, s32 *, 8), 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
