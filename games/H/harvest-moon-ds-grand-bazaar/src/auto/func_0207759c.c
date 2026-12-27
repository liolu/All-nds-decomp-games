#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a07c();                     /* extern */
extern M2C_UNK data_02164f70;

s32 func_0207759c(void) {
    if (func_0200b9d0() == 0) {
        return 0;
    }
    func_0205a07c(9);
    func_0205a06c(9);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 5;
    return 1;
}
