#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203a014();                                /* extern */
M2C_UNK func_02079a88(M2C_UNK);                     /* extern */
M2C_UNK func_02079c58();                            /* extern */
M2C_UNK func_0207afd0();                            /* extern */
M2C_UNK func_0207b214();                            /* extern */
M2C_UNK func_0207b2dc(M2C_UNK);                     /* extern */
s32 func_0207b370();                                /* extern */
M2C_UNK func_0207b428();                            /* extern */

void func_0209fccc(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_0201f71c(0, 2) != 0) {
        func_020153e4(2);
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            M2C_FIELD(arg0, s16 *, 0x10) = -2;
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            func_0207b214();
            func_02079a88(0);
            func_0207afd0();
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            return;
        }
        if (M2C_FIELD(arg0, s16 *, 0x10) != -2) {
            return;
        }
        if ((func_0207b370() >= 5) ||
            ((M2C_FIELD(arg0, s32 *, 0x18) == 1) && (temp_r5 = func_0203a014(), (temp_r5 == func_0207b370())))) {
            if (M2C_FIELD(arg0, s32 *, 0x18) == 1) {
                func_0207b2dc(0);
            }
            func_02079c58();
            func_0207b428();
        }
        func_02079a88(0);
        func_0207afd0();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return;
    }
    if (func_0201f71c(0, 0x20) == 0) {
        return;
    }
    if (((M2C_FIELD(arg0, s32 *, 0x18) == 1) && (temp_r5_2 = func_0207b370(), (temp_r5_2 == func_0203a014()))) ||
        (func_0207b370() >= 5)) {
        func_020153e4(3);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_020153e4(3);
        return;
    }
    func_020153e4(4);
    func_02079a88(0);
    func_0207afd0();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
