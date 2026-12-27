/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_0209a71c();                   /* extern */
s32 func_ov001_02118e34();                          /* extern */
extern M2C_UNK data_ov001_0219c0a4;
extern M2C_UNK data_ov001_0219c330;

void func_ov001_02118c84(void) {
    s32 var_r7;

    if (M2C_FIELD(&data_ov001_0219c0a4, s8 *, 1) == 0) {
        return;
    }
    if (func_ov001_02118e34() != 0) {
        return;
    }
    var_r7                                   = 0;
    M2C_FIELD(&data_ov001_0219c0a4, u8 *, 5) = (u8) (M2C_FIELD(&data_ov001_0219c0a4, u8 *, 5) + 1);
    do {
        if ((s32) M2C_FIELD(&data_ov001_0219c0a4, u8 *, 5) > (s32) (var_r7 * 2)) {
            func_ov001_0209a71c((var_r7 * 0x30) + (s32) &data_ov001_0219c330);
        }
        var_r7 += 1;
    } while (var_r7 < 6);
    if ((M2C_FIELD(&data_ov001_0219c0a4, s32 *, 0xC) == 0) && (M2C_FIELD(&data_ov001_0219c0a4, s8 *, 1) == 1) &&
        (M2C_FIELD(&data_ov001_0219c0a4, u8 *, 5) == 8)) {
        func_0200b514(6, 2);
    }
}
