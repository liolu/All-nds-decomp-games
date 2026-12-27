/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200138c();      /* extern */
s32 func_ov003_0225fe30();         /* extern */
s32 func_ov003_0225ff08();                          /* extern */
M2C_UNK func_ov003_02260b68();          /* extern */
s32 func_ov003_02261944();                        /* extern */
s32 func_ov003_02261970();               /* extern */
s32 func_ov003_022619f4();      /* extern */
M2C_UNK func_ov003_02261acc(); /* extern */
s32 func_ov003_02261b3c(); /* extern */
extern M2C_UNK data_ov003_022a7ab0;

s32 func_ov003_02261e18(M2C_UNK arg0, u8 *arg1, s32 arg2) {
    s32 sp8;
    u16 sp4;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    u8 temp_r8;

    if (arg2 < 1) {
        return 0;
    }
    temp_r8 = *arg1;
    temp_r0 = func_ov003_02261944(temp_r8);
    if (arg2 < temp_r0) {
        return 0;
    }
    if ((temp_r8 & 0x40) && (func_ov003_022619f4(arg0, arg1 + temp_r0, arg2 - temp_r0) == 0)) {
        return 0;
    }
    if ((temp_r8 & 0x80) && (func_ov003_02261970(arg1 + temp_r0, arg2 - temp_r0) == 0)) {
        return 0;
    }
    if (func_0200138c(arg1 + 1, &data_ov003_022a7ab0, 4) == 0) {
        return -1;
    }
    func_ov003_02261acc(arg0, arg1, arg2, &sp8, &sp4);
    temp_r7 = func_ov003_0225fe30(arg0, sp8, sp4);
    if (func_ov003_0225ff08() != 0) {
        return -2;
    }
    temp_r4 = func_ov003_02261b3c(arg0, temp_r7, arg1, arg2, 1);
    func_ov003_02260b68(arg0, temp_r7);
    return temp_r4;
}
