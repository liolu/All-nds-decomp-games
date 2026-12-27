#include "m2c.h"

M2C_UNK func_020ebf5c();                     /* extern */
extern u8 data_0227e1ec;

s32 func_020d2bf8(void) {
    if (data_0227e1ec == 0) {
        return 0;
    }
    func_020ebf5c(1);
    data_0227e1ec = 0;
    return 1;
}
