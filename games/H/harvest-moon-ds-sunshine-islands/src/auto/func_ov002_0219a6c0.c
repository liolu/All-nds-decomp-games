#include "m2c.h"

M2C_UNK func_02085e50();          /* extern */
M2C_UNK func_02086b80();                    /* extern */
M2C_UNK func_0208c388();                            /* extern */
s32 func_0208c7d4();                                /* extern */
M2C_UNK func_ov002_0219ae2c();              /* extern */
s32 func_ov002_0219b92c();                  /* extern */

void func_ov002_0219a6c0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 2) {
        temp_r5 = func_0208c7d4();
        if (arg2 < 6) {
            temp_r0 = func_ov002_0219b92c(M2C_FIELD(arg0, s32 *, 0x70), arg2);
            func_02086b80(temp_r0, temp_r5);
            func_02085e50(temp_r5, temp_r0, arg1, arg2);
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x68) + ((arg2 - 6) << 5);
        func_ov002_0219ae2c(temp_r4, temp_r5);
        func_02085e50(temp_r5, temp_r4, arg1, arg2);
        return;
    }
    func_0208c388();
}
