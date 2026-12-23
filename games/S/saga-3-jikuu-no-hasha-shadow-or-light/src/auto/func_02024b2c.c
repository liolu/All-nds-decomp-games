/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02011484();          /* extern */
M2C_UNK func_020115f0();          /* extern */
M2C_UNK func_02011878();                         /* extern */
M2C_UNK func_02011980();                         /* extern */
s32 func_020119c4();                                /* extern */
s32 func_02013420();             /* extern */
M2C_UNK func_02024044();                            /* extern */
M2C_UNK func_02024060();                            /* extern */
M2C_UNK func_0202409c();                         /* extern */
extern M2C_UNK data_0213c22c;
extern M2C_UNK data_0213c26c;

void func_02024b2c(void) {
    s32 temp_r6;
    s32 var_r2;
    s32 var_r5;

    if (M2C_FIELD(&data_0213c26c, s32 *, 0) != 0) {
        var_r5 = 1;
        if ((s32) M2C_FIELD(&data_0213c26c, s32 *, 0x2C) < 0) {
            var_r5 = 0;
        }
        if (var_r5 != 0) {
            var_r2 = 1 << M2C_FIELD(&data_0213c26c, s32 *, 0x2C);
        } else {
            var_r2 = 0;
        }
        func_02011484(M2C_FIELD(&data_0213c26c, s32 *, 0x24), M2C_FIELD(&data_0213c26c, s32 *, 0x28), var_r2, 0);
        if (var_r5 != 0) {
            temp_r6 = func_020119c4();
            func_02011878(1);
            func_02011980(temp_r6);
            do {

            } while (func_02013420(&data_0213c22c, 0, 0) != 0);
        }
        if (M2C_FIELD(&data_0213c26c, s32 *, 0x28) != 0) {
            func_02024060();
        }
        if (M2C_FIELD(&data_0213c26c, s32 *, 0x20) != 0) {
            func_02024044();
        }
        if (var_r5 != 0) {
            func_0202409c(M2C_FIELD(&data_0213c26c, s32 *, 0x2C));
        }
        if (M2C_FIELD(&data_0213c26c, s32 *, 4) == 1) {
            func_020115f0(0, 0, 0, 0);
        }
        M2C_FIELD(&data_0213c26c, s32 *, 0) = 0;
    }
}
