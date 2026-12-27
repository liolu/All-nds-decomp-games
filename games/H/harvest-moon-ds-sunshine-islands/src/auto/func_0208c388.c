#include "m2c.h"

M2C_UNK func_02085e50();          /* extern */
M2C_UNK func_02086b80();                    /* extern */
s32 func_02086bd0();                                /* extern */
s32 func_0208d4a0();      /* extern */

void func_0208c388(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    if (arg1 != 3) {
        temp_r4 = func_0208d4a0(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x34), arg3, arg2, M2C_FIELD(arg0, s32 *, 0x2C));
        func_02085e50(M2C_FIELD(arg0, s32 *, 0x2C), temp_r4, arg1, func_02086bd0());
        return;
    }
    func_02086b80(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x2C));
    func_02085e50(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x24), 3, 0);
}
