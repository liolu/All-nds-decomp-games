#include "m2c.h"

s32 func_02099928();
M2C_UNK func_0209bc04();
s32 func_0209d940();
s32 func_0209d948();
M2C_UNK func_0209e354();
M2C_UNK func_0209e600();
s32 func_020b7768();
void *func_020b777c();
M2C_UNK func_020d23c0();
extern M2C_UNK data_020f0540;
extern M2C_UNK data_020f0548;
extern M2C_UNK data_020f054c;
extern M2C_UNK data_020f0550;
extern M2C_UNK data_02103e78;
extern M2C_UNK data_02113694;
void func_0203447c(void *arg0) {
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
    temp_r6 = func_0209d940(temp_r5 + 0x1B8);
    temp_r7 = func_0209d948(temp_r5 + 0x1B8);
    new_var = &data_02103e78;
    temp_r0 = func_020b7768(&data_02103e78);
    var_r9  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r0_2 = func_020b777c(new_var, var_r9);
        if (((*((s16 *) (((s8 *) temp_r0_2) + 2))) == (*((s16 *) (((s8 *) arg0) + 0xA)))) &&
            ((*((s16 *) (((s8 *) temp_r0_2) + 4))) == (*((s16 *) (((s8 *) arg0) + 0xC))))) {
            temp_r10 = *((s16 *) (((s8 *) temp_r0_2) + 0));
            func_020d23c0(sp0, &data_020f0540, *((s16 *) (((s8 *) temp_r0_2) + 6)));
            temp_r0_3 = func_02099928(&data_02113694, temp_r10);
            if (temp_r0_3 != 0) {
                var_r3 = &data_020f0548;
            } else {
                var_r3 = &data_020f054c;
            }
            func_0209bc04(&data_020f0550, sp0, var_r9, var_r3);
            func_0209e354(temp_r6, sp0, temp_r0_3);
            func_0209e600(temp_r7, sp0, temp_r0_3);
        }
        var_r9 = var_r9 + 1;
    } while (var_r9 < temp_r0);
}
