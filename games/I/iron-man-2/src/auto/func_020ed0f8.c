/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021440();                             /* extern */
extern M2C_UNK data_021ab308;

s32 func_020ed0f8(void) {
    if (&data_021ab308 != NULL) {
        if (func_02021440(3) & M2C_FIELD(&data_021ab308, u16 *, 6)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
