#include "m2c.h"

void *func_02039424();                              /* extern */
M2C_UNK func_02074df0(s32, s32, s32);               /* extern */
s32 func_02074f98(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02076354();                                /* extern */

void func_02076620(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r6;
    void *temp_r0;

    temp_r6 = func_02076354();
    temp_r0 = func_02039424();
    temp_r4 = func_02074f98(M2C_FIELD(temp_r0, s32 *, 0x644), arg2, 0);
    func_02074df0(temp_r6 + 0xC, arg0 + temp_r4, arg1 + func_02074f98(M2C_FIELD(temp_r0, s32 *, 0x644), arg2, 1));
}
