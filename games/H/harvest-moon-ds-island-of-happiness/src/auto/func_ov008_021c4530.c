#include "m2c.h"

M2C_UNK func_ov008_021be07c();          /* extern */
s32 func_ov008_021c188c();                       /* extern */
M2C_UNK func_ov008_021c1928(); /* extern */
M2C_UNK func_ov008_021c526c();                      /* extern */
M2C_UNK func_ov008_021c8700();                      /* extern */
void *func_ov008_021cab10();                        /* extern */
extern M2C_UNK data_ov008_021f71d0;

void func_ov008_021c4530(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r7;
    M2C_UNK var_r8;
    s32 temp_r5;
    void *temp_r6;

    if ((func_ov008_021cab10() != NULL) && (arg0 != 0)) {
        func_ov008_021c8700();
        func_ov008_021be07c(arg0, arg1);
        func_ov008_021c1928(1, &data_ov008_021f71d0, 0);
        if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 2) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C) == 0) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        temp_r6 = func_ov008_021cab10();
        temp_r5 = func_ov008_021c188c(M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C));
        M2C_FIELD(temp_r6, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
                  0x464)(arg0, 0, var_r8, var_r7, temp_r5, M2C_FIELD(func_ov008_021cab10(), s32 *, 0x468));
        func_ov008_021c526c();
    }
}
