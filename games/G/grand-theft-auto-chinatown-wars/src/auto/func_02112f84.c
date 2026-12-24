/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021115a0();                            /* extern */
M2C_UNK func_021115a8();                            /* extern */
void *func_02111950();                           /* extern */
M2C_UNK func_02111970();                      /* extern */
M2C_UNK func_02113068();                     /* extern */
s32 func_021130c8();                         /* extern */
s32 func_02119380();                         /* extern */
M2C_UNK func_021438fc();            /* extern */
M2C_UNK func_021451f8();                            /* extern */

s32 func_02112f84(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r2;
    void *temp_r0_2;
    void *temp_r6;

    *arg0     = NULL;
    sp0       = arg3;
    temp_r0_2 = func_02111950(0x634);
    sp4       = temp_r0_2;
    if (temp_r0_2 == NULL) {
        return 1;
    }
    func_021438fc(temp_r0_2, 0, 0x634);
    M2C_FIELD(sp4, s8 *, 0)      = 0;
    M2C_FIELD(sp4, s32 *, 0x5B8) = 0;
    M2C_FIELD(sp4, s32 *, 0x100) = 1;
    M2C_FIELD(sp4, s32 *, 0x104) = 0;
    M2C_FIELD(sp4, s32 *, 0x108) = 0;
    M2C_FIELD(sp4, s32 *, 0x10C) = 0;
    M2C_FIELD(sp4, s32 *, 0x608) = arg1;
    M2C_FIELD(sp4, s32 *, 0x60C) = arg2;
    M2C_FIELD(sp4, s32 *, 0x1A4) = sp0;
    if (func_02119380(&sp4) == 0) {
        func_02111970(sp4);
        sp4 = NULL;
        return 1;
    }
    var_r1                       = 0;
    M2C_FIELD(sp4, s32 *, 0x5C0) = 0;
    var_r2                       = 0;
    do {
        var_r1 += 1;
        M2C_FIELD((sp4 + var_r2), s32 *, 0x1A8) = 0;
        temp_r6                                 = sp4 + var_r2;
        var_r2 += 8;
        M2C_FIELD(temp_r6, s32 *, 0x1AC) = 0;
    } while (var_r1 < 9);
    temp_r0 = func_021130c8(&sp4);
    if (temp_r0 != 0) {
        func_02113068(&sp4);
        return temp_r0;
    }
    func_021115a0();
    func_021115a8();
    func_021451f8();
    *arg0 = sp4;
    return 0;
}
