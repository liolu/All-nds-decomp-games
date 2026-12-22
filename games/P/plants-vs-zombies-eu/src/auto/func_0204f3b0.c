/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204ee90();       /* extern */
s32 func_0204f7b0();                        /* extern */
extern void *data_02108600;

void func_0204f3b0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = func_0204f7b0(M2C_FIELD(data_02108600, s32 *, 8), arg0);
    if (temp_r0 == 0) {
        return;
    }
    func_0204ee90(temp_r0, arg1, arg2);
}
