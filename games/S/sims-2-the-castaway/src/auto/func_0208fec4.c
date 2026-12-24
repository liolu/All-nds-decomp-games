#include "m2c.h"

s32 func_0208fc14();                                /* extern */
M2C_UNK func_02099b30(M2C_UNK, s32, s32);           /* extern */

void func_0208fec4(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r4 == 0) {
        return;
    }
    func_02099b30(arg1, temp_r4, func_0208fc14());
}
