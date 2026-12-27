#include "m2c.h"

M2C_UNK func_0202938c();                 /* extern */
M2C_UNK func_020293c0();             /* extern */
M2C_UNK func_0202a014();                 /* extern */
extern s32 data_020ec870;

void func_02074548(void *arg0) {
    s32 var_r6;
    void *var_r7;
    void *var_r8;

    var_r8 = arg0;
    if (M2C_FIELD(var_r8, u8 *, 0x2D30) == 0) {
        return;
    }
    var_r7 = var_r8 + 0x18;
    var_r6 = 0;
    do {
        func_020293c0(var_r7, 0x1000);
        func_0202938c(var_r7, M2C_FIELD(var_r8, s32 *, 0x98));
        func_0202a014(data_020ec870, var_r7);
        var_r6 += 1;
        var_r7 += 0x94;
        var_r8 += 0x94;
    } while (var_r6 < 0x4E);
}
