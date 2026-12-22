/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba1e4();                            /* extern */
M2C_UNK func_020ba254();               /* extern */
M2C_UNK func_020ba3b8();                            /* extern */
s32 func_020db0e0();                             /* extern */
s32 func_020db10c();                             /* extern */

void func_020cfde8(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == -1) {
        return;
    }
    temp_r5 = func_020db10c(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r4 = func_020db0e0(M2C_FIELD(arg0, s32 *, 0x18));
    if (temp_r5 == 0) {
        return;
    }
    func_020ba3b8();
    func_020ba254(temp_r5, M2C_FIELD(arg0, s32 *, 0), temp_r4);
    func_020ba1e4();
}
