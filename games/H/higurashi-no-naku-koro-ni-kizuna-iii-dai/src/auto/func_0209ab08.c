#include "m2c.h"

M2C_UNK func_02080db4();                            /* extern */
s32 func_02095068();                                /* extern */
extern M2C_UNK data_0210f388;

void func_0209ab08(void) {
    if (func_02095068() == 0) {
        return;
    }
    func_02080db4();
    M2C_FIELD(&data_0210f388, s8 *, 5) = 9;
}
