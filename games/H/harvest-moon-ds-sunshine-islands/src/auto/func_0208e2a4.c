#include "m2c.h"

M2C_UNK func_02085e50();      /* extern */
M2C_UNK func_0208c388();                            /* extern */
s32 func_0208c794();                /* extern */
s32 func_0208c7d4();                                /* extern */
M2C_UNK func_0208eb3c();                    /* extern */

void func_0208e2a4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg1 == 2) {
        temp_r4 = func_0208c7d4();
        func_0208eb3c(func_0208c794(arg0, arg2), temp_r4);
        func_02085e50(temp_r4, func_0208c794(arg0, arg2), arg1, arg2);
        return;
    }
    func_0208c388();
}
