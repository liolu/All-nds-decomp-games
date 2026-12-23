/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
extern M2C_UNK data_02158190;

s32 func_0209e318(void) {
    if (func_020167e4(0) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        return 1;
    }
    return 0;
}
