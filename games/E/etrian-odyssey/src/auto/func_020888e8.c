#include "m2c.h"

M2C_UNK func_02017670(M2C_UNK);                     /* extern */
void *func_02039424();                              /* extern */
s32 func_02059e4c();                                /* extern */
s32 func_02075864();                                /* extern */
s32 func_02076354();                                /* extern */
M2C_UNK func_020aac04(M2C_UNK);                     /* extern */
M2C_UNK func_020aac24(M2C_UNK);                     /* extern */

void func_020888e8(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;
    void *temp_r0_2;

    if ((M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x10) == NULL) && ((M2C_FIELD(arg0, s32 *, 0x20) & 1) == 1)) {
        return;
    }
    func_020aac04(2);
    if ((func_02076354() != 0) && (func_02075864() != 0) &&
        (temp_r0 = func_02039424(),
         (((((u8) M2C_FIELD(temp_r0, u8 *, 0x64E) >> 0x1F) + (M2C_FIELD(temp_r0, u8 *, 0x64E) / 5)) & 0xFF) == 0)) &&
        (func_02059e4c() == 3)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02017670(0);
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x10)(arg0 + 0x30);
    if ((func_02076354() != 0) && (func_02075864() != 0) &&
        (temp_r0_2 = func_02039424(),
         (((((u8) M2C_FIELD(temp_r0_2, u8 *, 0x64E) >> 0x1F) + (M2C_FIELD(temp_r0_2, u8 *, 0x64E) / 5)) & 0xFF) == 0)) &&
        (func_02059e4c() == 3)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        func_02017670(1);
    }
    func_020aac24(2);
}
