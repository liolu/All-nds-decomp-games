/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02039b68();                       /* extern */
s32 func_02039ca4();             /* extern */
extern M2C_UNK data_021e0d2c;
extern M2C_UNK data_021e0dec;

s32 func_02038184(s32 arg0, s32 arg1) {
    if (((M2C_FIELD(&data_021e0dec, u16 *, 0x18) == 0) || (func_02039b68(&data_021e0d2c) == 0)) &&
        (func_02039ca4(&data_021e0d2c, 0, arg1) == 0)) {
        return 0;
    }
    return 1;
}
