#include "m2c.h"

s32 func_02037650();                             /* extern */
extern M2C_UNK (*data_0213d1d4)(M2C_UNK, s32, M2C_UNK);

void func_020376d8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0) {
        return;
    }
    data_0213d1d4(arg0, func_02037650(arg1), arg2);
}
