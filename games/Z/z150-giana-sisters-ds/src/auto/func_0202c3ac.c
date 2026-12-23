/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02012940();          /* extern */
M2C_UNK func_02012a98();          /* extern */
M2C_UNK func_02012d20();                         /* extern */
M2C_UNK func_02012e28();                         /* extern */
s32 func_02012e6c();                                /* extern */
s32 func_0201a854();             /* extern */
M2C_UNK func_0202b828();                            /* extern */
M2C_UNK func_0202b844();                            /* extern */
M2C_UNK func_0202b880();                         /* extern */
extern M2C_UNK data_0206a6b0;
extern M2C_UNK data_0206a6f0;

void func_0202c3ac(void) {
    s32 temp_r6;
    s32 var_r2;
    s32 var_r5;

    if (M2C_FIELD(&data_0206a6f0, s32 *, 0) != 0) {
        var_r5 = 1;
        if ((s32) M2C_FIELD(&data_0206a6f0, s32 *, 0x2C) < 0) {
            var_r5 = 0;
        }
        if (var_r5 != 0) {
            var_r2 = 1 << M2C_FIELD(&data_0206a6f0, s32 *, 0x2C);
        } else {
            var_r2 = 0;
        }
        func_02012940(M2C_FIELD(&data_0206a6f0, s32 *, 0x24), M2C_FIELD(&data_0206a6f0, s32 *, 0x28), var_r2, 0);
        if (var_r5 != 0) {
            temp_r6 = func_02012e6c();
            func_02012d20(1);
            func_02012e28(temp_r6);
            do {

            } while (func_0201a854(&data_0206a6b0, 0, 0) != 0);
        }
        if (M2C_FIELD(&data_0206a6f0, s32 *, 0x28) != 0) {
            func_0202b844();
        }
        if (M2C_FIELD(&data_0206a6f0, s32 *, 0x20) != 0) {
            func_0202b828();
        }
        if (var_r5 != 0) {
            func_0202b880(M2C_FIELD(&data_0206a6f0, s32 *, 0x2C));
        }
        if (M2C_FIELD(&data_0206a6f0, s32 *, 4) == 1) {
            func_02012a98(0, 0, 0, 0);
        }
        M2C_FIELD(&data_0206a6f0, s32 *, 0) = 0;
    }
}
