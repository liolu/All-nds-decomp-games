#include "m2c.h"

M2C_UNK func_02080db4();                            /* extern */
s32 func_02094ff4();                                /* extern */
M2C_UNK func_02095198();                            /* extern */
extern M2C_UNK data_0210f388;

void func_0209ac14(void) {
    if (func_02094ff4() == 0) {
        return;
    }
    func_02080db4();
    func_02095198();
    M2C_FIELD(&data_0210f388, s8 *, 5) = 9;
}
