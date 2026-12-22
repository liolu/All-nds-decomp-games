#include "m2c.h"

M2C_UNK func_02095ff8();                     /* extern */
s32 func_0209600c();                                /* extern */
s32 func_02096038();                                /* extern */
extern u16 *data_02101e84;

s32 func_02096064(void) {
    if (func_02096038() == 0) {
        return 0;
    }
    if (func_0209600c() != 0) {
        return 0;
    }
    if (!(*data_02101e84 & 8)) {
        return 0;
    }
    func_02095ff8(1);
    return 1;
}
