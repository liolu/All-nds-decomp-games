#include "m2c.h"

s32 func_0200121c();      /* extern */
s32 func_0211e674();               /* extern */
s32 func_0211e74c();                                /* extern */
M2C_UNK func_0211f39c();                /* extern */
s32 func_02120144();                              /* extern */
s32 func_02120170();                     /* extern */
s32 func_021201f4();            /* extern */
M2C_UNK func_021202cc(); /* extern */
s32 func_0212033c();    /* extern */
extern M2C_UNK data_021550e4;

s32 func_02120614(M2C_UNK arg0, u8 *arg1, s32 arg2) {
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
    temp_r0 = func_02120144(temp_r8);
    if (arg2 < temp_r0) {
        return 0;
    }
    if ((temp_r8 & 0x40) && (func_021201f4(arg0, arg1 + temp_r0, arg2 - temp_r0) == 0)) {
        return 0;
    }
    if ((temp_r8 & 0x80) && (func_02120170(arg1 + temp_r0, arg2 - temp_r0) == 0)) {
        return 0;
    }
    if (func_0200121c(arg1 + 1, &data_021550e4, 4) == 0) {
        return -1;
    }
    func_021202cc(arg0, arg1, arg2, &sp8, &sp4);
    temp_r7 = func_0211e674(arg0, sp8, sp4);
    if (func_0211e74c() != 0) {
        return -2;
    }
    temp_r4 = func_0212033c(arg0, temp_r7, arg1, arg2, 1);
    func_0211f39c(arg0, temp_r7);
    return temp_r4;
}
