#include "m2c.h"

s32 func_020169a4();                         /* extern */
s32 func_02029908();                         /* extern */
M2C_UNK func_0202cfc0();                            /* extern */
extern M2C_UNK data_020f3ed8;

void func_02016954(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_FIELD(&data_020f3ed8, s16 *, 8) = 2;
    if (func_02029908(arg1) != 0) {
        M2C_FIELD(&data_020f3ed8, s16 *, 8) = 7;
        return;
    }
    if (func_020169a4(arg0) != 0) {
        return;
    }
    func_0202cfc0();
}
