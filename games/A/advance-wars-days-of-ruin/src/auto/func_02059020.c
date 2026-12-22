#include "m2c.h"

void *func_02048690();                      /* extern */
s32 func_02058f10();              /* extern */
s32 func_02058f9c();           /* extern */
M2C_UNK func_02059448(); /* extern */
s32 func_0206ad38();                                /* extern */
extern M2C_UNK data_020ff4b0;
extern M2C_UNK data_020ff4b8;
extern M2C_UNK data_020ff4bc;
extern M2C_UNK data_0213dce0;

void func_02059020(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    func_02058f10(arg0, &data_020ff4b0);
    temp_r5 = func_0206ad38();
    func_02058f10(arg0, &data_020ff4b8);
    temp_r4 = func_0206ad38();
    temp_r6 = func_02058f10(arg0, &data_020ff4bc);
    temp_r0 = func_02058f9c(0, temp_r4, 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(func_02048690(M2C_FIELD(&data_0213dce0, s32 *, 4), temp_r0), s32 *, 8) = temp_r5;
    if (temp_r5 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02059448(temp_r0, var_r1, 0, temp_r6, 0);
}
