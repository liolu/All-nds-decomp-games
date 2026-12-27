/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02019298();                      /* extern */
s32 func_02019714();                 /* extern */
M2C_UNK func_020198c0();                            /* extern */
M2C_UNK func_02027740();                      /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */

void func_0201a37c(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = func_020295ac();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_02027740(temp_r5 + 0x18);
        func_020295c0(temp_r4);
        return;
    }
    func_02019298(temp_r5);
    if (func_02019714(arg0, 1) == 0) {
        return;
    }
    func_020198c0();
}
