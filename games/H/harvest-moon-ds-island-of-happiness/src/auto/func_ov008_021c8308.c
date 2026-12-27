#include "m2c.h"

s32 func_ov008_021c188c();                       /* extern */
M2C_UNK func_ov008_021c1928(); /* extern */
M2C_UNK func_ov008_021c526c();                      /* extern */
s32 func_ov008_021c9810();                          /* extern */
void *func_ov008_021cab10();                        /* extern */
extern M2C_UNK data_ov008_021f71d0;

void func_ov008_021c8308(void) {
    M2C_UNK var_r6;
    M2C_UNK var_r7;
    s32 temp_r4;
    void *temp_r5;

    func_ov008_021c1928(1, &data_ov008_021f71d0, 0);
    if (func_ov008_021c9810() != 0) {
        return;
    }
    func_ov008_021c526c();
    if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C) != 0) {
        var_r6 = 1;
    } else if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 2) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C) == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    temp_r5 = func_ov008_021cab10();
    temp_r4 = func_ov008_021c188c(M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C));
    M2C_FIELD(temp_r5, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32),
              0x464)(0, 1, var_r7, var_r6, temp_r4, M2C_FIELD(func_ov008_021cab10(), s32 *, 0x468));
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A9) = 0;
}
