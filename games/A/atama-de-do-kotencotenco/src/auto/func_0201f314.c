#include "m2c.h"

s32 func_02002b60();                                /* extern */
extern M2C_UNK data_02038bf0;

s32 func_0201f314(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC8) != 2) {
        if (M2C_FIELD(&data_02038bf0, s32 *, 0xC) == 0) {
            var_r0 = 0x06820000;
        } else {
            var_r0 = 0x06800000;
        }
        return var_r0;
    }
    if (M2C_FIELD(&data_02038bf0, s32 *, 0xC) == 0) {
        return 0x06600000;
    }
    return func_02002b60();
}
