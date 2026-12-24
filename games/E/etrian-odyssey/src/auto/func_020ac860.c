#include "m2c.h"

s32 func_02036cec(s32, s32);                        /* extern */
M2C_UNK func_0203c5d4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203c644(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0203d4cc(M2C_UNK);                     /* extern */
M2C_UNK func_0204f444(M2C_UNK);                     /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02088af4(void *);                          /* extern */
M2C_UNK func_02089280(s32, M2C_UNK);                /* extern */
M2C_UNK func_0209b420(void *, void *, void *, M2C_UNK); /* extern */
s32 func_0209b730(s32, s32);                        /* extern */
s32 func_0209b760(s32, s32);                        /* extern */
s32 func_020ac6dc(void *);                          /* extern */

void func_020ac860(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_0209b730(arg0 + 0x200, arg0 + 0x21C) != 0) {
        return;
    }
    temp_r5 = func_0209b760(arg0 + 0xC, arg0 + 0x64);
    temp_r0 = func_0209b760(arg0 + 0x200, arg0 + 0x21C);
    if (M2C_FIELD(arg0, s32 *, 0x1F4) == 0) {
        if (temp_r5 == -1) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x1F4) = 1;
        var_r1                        = 0;
        if (M2C_FIELD(arg0, s32 *, 0x238) == 0) {
            var_r1 = 1;
        }
        func_0203c5d4(arg0 + 0x21C, var_r1);
        func_0209b420(arg0 + 0x200, arg0 + 0x21C, arg0 + 0x238, 1);
        return;
    }
    if (temp_r0 == -1) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x22C) - M2C_FIELD(arg0, s32 *, 0x224)) == 0) {
        if (func_020ac6dc(arg0) != 0) {
            func_0203d4cc(0xC);
            return;
        }
        func_02089280(func_02088af4(arg0), 0);
        return;
    }
    temp_r5_2 = func_0206209c(0x1F, 0);
    temp_r4   = func_02088af4(arg0);
    func_0203c644(temp_r4, 0, 1, 0, func_02036cec(temp_r5_2, 0x1FE));
    func_0204f444(4);
}
