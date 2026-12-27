#include "m2c.h"

s32 func_020e9380();                                /* extern */
M2C_UNK func_020e9c14();                            /* extern */
extern void *data_0227e34c;

s32 func_020ea7a8(void) {
    if (func_020e9380() != 1) {
        return 0;
    }
    func_020e9c14();
    M2C_FIELD(data_0227e34c, s8 *, 0xA90) = 1;
    return 1;
}
