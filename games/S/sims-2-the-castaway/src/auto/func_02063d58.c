#include "m2c.h"

M2C_UNK func_01ff8a70(s32, M2C_UNK);                /* extern */

void func_02063d58(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    if (arg1 != 0) {
        var_r1 = 0;
    } else {
        var_r1 = 2;
    }
    func_01ff8a70(M2C_FIELD(arg0, s32 *, 4), var_r1);
}
