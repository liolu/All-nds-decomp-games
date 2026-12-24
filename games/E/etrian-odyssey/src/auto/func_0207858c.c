#include "m2c.h"

M2C_UNK func_02050f48(u8, s32);                     /* extern */
s32 func_02074fc4(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK func_02076788(M2C_UNK, s32 *, s32 *);       /* extern */
s32 func_0208ed58(void *, s32, M2C_UNK);            /* extern */

s32 func_0207858c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    void *temp_r1;

    func_02076788(arg1, &sp4, &sp0);
    temp_r0 = func_02074fc4(arg0 + 0xC, sp4, sp0, arg2);
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    func_02050f48((u8) (((u8) M2C_FIELD(temp_r1, u8 *, 0x64E) >> 0x1F) + (M2C_FIELD(temp_r1, u8 *, 0x64E) / 5)), temp_r0);
    if (func_0208ed58(arg0 + 0xC, temp_r0, 0) == 0) {
        return 0;
    }
    if (func_0208ed58(arg0 + 0xC, temp_r0, 1) == 0) {
        return 0;
    }
    if (func_0208ed58(arg0 + 0xC, temp_r0, 2) != 0) {
        return 1;
    }
    return 0;
}
