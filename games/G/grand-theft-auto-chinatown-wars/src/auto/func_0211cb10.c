/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211c718();              /* extern */
s32 func_0211c9e8();                   /* extern */
M2C_UNK func_0211cd00(); /* extern */
s32 func_02145504();                  /* extern */
s32 func_02145878();                                /* extern */
extern M2C_UNK data_0216efc0;
extern M2C_UNK data_0216efe0;
extern M2C_UNK data_0216eff4;
extern M2C_UNK data_0216effc;
extern M2C_UNK data_0216f000;
extern M2C_UNK data_0216f004;
extern M2C_UNK data_0216f00c;

void func_0211cb10(s32 arg0) {
    s32 sp4;
    M2C_UNK *var_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    func_0211c718(arg0, &data_0216eff4);
    sp4 = func_02145878();
    func_0211c718(arg0, &data_0216efe0);
    temp_r4 = func_02145878();
    func_0211c718(arg0, &data_0216effc);
    temp_r6 = func_02145878();
    func_0211c718(arg0, &data_0216f000);
    temp_r7 = func_02145878();
    temp_r0 = func_0211c9e8(1, temp_r4, temp_r6);
    if (temp_r0 != -1) {
        func_0211c718(arg0, &data_0216f004);
        var_r4    = func_02145878();
        temp_r0_2 = func_02145504(arg0, &data_0216f00c);
        if (temp_r0_2 == 0) {
            var_r4 = 0;
            var_r3 = &data_0216efc0;
        } else {
            var_r3 = temp_r0_2 + 6;
        }
        func_0211cd00(temp_r0, sp4, temp_r7, var_r3, var_r4);
    }
}
