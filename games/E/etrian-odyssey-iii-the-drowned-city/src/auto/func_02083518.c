/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206944c();                    /* extern */
M2C_UNK func_02069838();                     /* extern */
M2C_UNK func_02069850();                     /* extern */
void *func_020822c0();                              /* extern */
M2C_UNK func_02083058();                         /* extern */

void func_02083518(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r0_4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 var_r5;
    void *temp_r0;

    if (func_020822c0() == NULL) {
        return;
    }
    temp_r0 = func_020822c0();
    if (M2C_FIELD(temp_r0, s32 *, 0x298) != 1) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg2;
    temp_r0_2                       = M2C_FIELD(temp_r0, s32 *, 0x38);
    if (arg0 >= temp_r0_2) {
        M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (temp_r0_2 - 1);
        M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0, s32 *, 0x40);
        temp_r0_3                       = M2C_FIELD(temp_r0, s32 *, 0x38);
        if (temp_r0_3 > 6) {
            M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) (temp_r0_3 - 6);
        } else {
            M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
        }
    }
    func_02083058(M2C_FIELD(temp_r0, s32 *, 0x3C));
    func_0206944c(M2C_FIELD(temp_r0, s32 *, 0x20), M2C_FIELD(temp_r0, s32 *, 0x2C));
    var_r5 = 0;
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x38) <= 0) {
        return;
    }
    do {
        temp_r0_4 = M2C_FIELD((temp_r0 + (var_r5 * 8)), s16 *, 0x60);
        if (temp_r0_4 == 1) {
            func_02069838(M2C_FIELD(temp_r0, s32 *, 0x20), var_r5);
        } else if (temp_r0_4 == 3) {
            func_02069850(M2C_FIELD(temp_r0, s32 *, 0x20), var_r5);
        }
        var_r5 += 1;
    } while ((s32) var_r5 < (s32) M2C_FIELD(temp_r0, s32 *, 0x38));
}
