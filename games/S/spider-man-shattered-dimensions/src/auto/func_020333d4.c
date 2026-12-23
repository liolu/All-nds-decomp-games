/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02033f54();                            /* extern */
M2C_UNK func_02033f70();                            /* extern */
M2C_UNK func_02033fac();                         /* extern */
s32 func_0210e834();             /* extern */
M2C_UNK func_021101ac();          /* extern */
M2C_UNK func_02110338();          /* extern */
M2C_UNK func_021105ac();                         /* extern */
M2C_UNK func_021106b4();                         /* extern */
s32 func_021106f8();                                /* extern */
extern M2C_UNK data_02162108;
extern M2C_UNK data_02162128;

void func_020333d4(void) {
    s32 temp_r6;
    s32 var_r2;
    s32 var_r5;

    if (M2C_FIELD(&data_02162128, s32 *, 0) != 0) {
        var_r5 = 1;
        if ((s32) M2C_FIELD(&data_02162128, s32 *, 0x2C) < 0) {
            var_r5 = 0;
        }
        if (var_r5 != 0) {
            var_r2 = 1 << M2C_FIELD(&data_02162128, s32 *, 0x2C);
        } else {
            var_r2 = 0;
        }
        func_021101ac(M2C_FIELD(&data_02162128, s32 *, 0x24), M2C_FIELD(&data_02162128, s32 *, 0x28), var_r2, 0);
        if (var_r5 != 0) {
            temp_r6 = func_021106f8();
            func_021105ac(1);
            func_021106b4(temp_r6);
            do {

            } while (func_0210e834(&data_02162108, 0, 0) != 0);
        }
        if (M2C_FIELD(&data_02162128, s32 *, 0x28) != 0) {
            func_02033f70();
        }
        if (M2C_FIELD(&data_02162128, s32 *, 0x20) != 0) {
            func_02033f54();
        }
        if (var_r5 != 0) {
            func_02033fac(M2C_FIELD(&data_02162128, s32 *, 0x2C));
        }
        if (M2C_FIELD(&data_02162128, s32 *, 4) == 1) {
            func_02110338(0, 0, 0, 0);
        }
        M2C_FIELD(&data_02162128, s32 *, 0) = 0;
    }
}
