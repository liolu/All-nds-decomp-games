#include "m2c.h"

M2C_UNK func_02085e50();      /* extern */
M2C_UNK func_0208c388();                            /* extern */
s32 func_0208c7d4();                                /* extern */
M2C_UNK func_ov002_0219f22c();              /* extern */

void func_ov002_0219eac8(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (arg1 == 2) {
        temp_r0 = func_0208c7d4();
        func_ov002_0219f22c(M2C_FIELD(arg0, s32 *, 0x5C), temp_r0);
        func_02085e50(temp_r0, M2C_FIELD(arg0, s32 *, 0x5C), arg1, arg2);
        return;
    }
    func_0208c388();
}
