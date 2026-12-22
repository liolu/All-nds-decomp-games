#include "m2c.h"

void *func_02048690();                      /* extern */
M2C_UNK func_02058f10();          /* extern */
s32 func_02058f9c();           /* extern */
M2C_UNK func_02059448(); /* extern */
s32 func_0206ad38();                                /* extern */
extern M2C_UNK data_020ff4b8;
extern M2C_UNK data_020ff4c4;
extern M2C_UNK data_0213dce0;

void func_020590d0(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;

    func_02058f10(arg0, &data_020ff4c4);
    temp_r4 = func_0206ad38();
    func_02058f10(arg0, &data_020ff4b8);
    temp_r0 = func_02058f9c(3, func_0206ad38(), 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(func_02048690(M2C_FIELD(&data_0213dce0, s32 *, 4), temp_r0), s32 *, 8) = temp_r4;
    if (temp_r4 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02059448(temp_r0, var_r1, 0, 0, 0);
}
