#include "m2c.h"

void *func_02074df0(void *, s32, s32);              /* extern */
s32 func_02074fc4(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK func_02076788(M2C_UNK, s32 *, s32 *);       /* extern */
M2C_UNK func_0208eda4(void *, u8, s32, M2C_UNK);    /* extern */

s32 func_02078510(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    void *temp_r0_2;

    func_02076788(arg1, &sp4, &sp0);
    temp_r0 = func_02074fc4(arg0 + 0xC, sp4, sp0, arg2);
    func_0208eda4(arg0 + 0xC, M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x64E), temp_r0, arg3);
    temp_r0_2                     = func_02074df0(arg0 + 0xC, sp4, sp0);
    M2C_FIELD(temp_r0_2, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 5) | 0x20);
    return temp_r0;
}
