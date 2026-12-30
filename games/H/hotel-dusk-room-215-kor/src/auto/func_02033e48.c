#include "m2c.h"

s32 func_0209988c();
M2C_UNK func_0209bb68();
s32 func_0209d8a8();
s32 func_0209d8b0();
M2C_UNK func_0209e2bc();
M2C_UNK func_0209e568();
s32 func_020b6f18();
void *func_020b6f2c();
M2C_UNK func_020d066c();
extern M2C_UNK data_020ee6c4;
extern M2C_UNK data_020ee6cc;
extern M2C_UNK data_020ee6d0;
extern M2C_UNK data_020ee6d4;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_021105f8;
void func_02033e48(void *arg0) {
    s32 sp0[8];
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r0;
    s32 var_r9;
    void *temp_r0_2;
    s16 temp_r10;
    s32 temp_r0_3;
    M2C_UNK *var_r3;
    M2C_UNK *new_var;
    temp_r5 = *((s32 *) (((s8 *) arg0) + 0xCC));
    temp_r6 = func_0209d8a8(temp_r5 + 0x1B8);
    temp_r7 = func_0209d8b0(temp_r5 + 0x1B8);
    new_var = &data_02100ddc;
    temp_r0 = func_020b6f18(&data_02100ddc);
    var_r9  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r0_2 = func_020b6f2c(new_var, var_r9);
        if (((*((s16 *) (((s8 *) temp_r0_2) + 2))) == (*((s16 *) (((s8 *) arg0) + 0xA)))) &&
            ((*((s16 *) (((s8 *) temp_r0_2) + 4))) == (*((s16 *) (((s8 *) arg0) + 0xC))))) {
            temp_r10 = *((s16 *) (((s8 *) temp_r0_2) + 0));
            func_020d066c(sp0, &data_020ee6c4, *((s16 *) (((s8 *) temp_r0_2) + 6)));
            temp_r0_3 = func_0209988c(&data_021105f8, temp_r10);
            if (temp_r0_3 != 0) {
                var_r3 = &data_020ee6cc;
            } else {
                var_r3 = &data_020ee6d0;
            }
            func_0209bb68(&data_020ee6d4, sp0, var_r9, var_r3);
            func_0209e2bc(temp_r6, sp0, temp_r0_3);
            func_0209e568(temp_r7, sp0, temp_r0_3);
        }
        var_r9 = var_r9 + 1;
    } while (var_r9 < temp_r0);
}
