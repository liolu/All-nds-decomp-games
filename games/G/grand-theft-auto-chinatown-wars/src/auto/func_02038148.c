/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02039b5c();                       /* extern */
s32 func_02039b80();                  /* extern */
extern M2C_UNK data_021e0d2c;
extern M2C_UNK data_021e0dec;

s32 func_02038148(void) {
    if (((M2C_FIELD(&data_021e0dec, u16 *, 4) == 0) || (func_02039b5c(&data_021e0d2c) == 0)) &&
        (func_02039b80(&data_021e0d2c, 0) == 0)) {
        return 0;
    }
    return 1;
}
