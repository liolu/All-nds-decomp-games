#include "m2c.h"

M2C_UNK func_020e82f8();                            /* extern */
extern void *data_0227e34c;

s32 func_020e9ef8(void) {
    if (M2C_FIELD(data_0227e34c, u8 *, 0xA90) != 5) {
        return 0;
    }
    M2C_FIELD(data_0227e34c, u8 *, 0xA90) = 6U;
    func_020e82f8();
    return 1;
}
