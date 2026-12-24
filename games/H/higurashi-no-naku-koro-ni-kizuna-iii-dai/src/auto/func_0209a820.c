#include "m2c.h"

s32 func_02094fa4();                                /* extern */
M2C_UNK func_02095198();                            /* extern */
extern M2C_UNK data_0210f388;

void func_0209a820(void) {
    if (func_02094fa4() == 0) {
        return;
    }
    func_02095198();
    M2C_FIELD(&data_0210f388, s8 *, 5) = 9;
}
