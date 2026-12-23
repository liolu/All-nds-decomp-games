/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef74c();                             /* extern */
M2C_UNK func_020ef76c();                         /* extern */
M2C_UNK func_020f9a8c();                 /* extern */
s32 func_020f9ad8();                          /* extern */
void *func_020f9af0();                              /* extern */
M2C_UNK func_02121af0(); /* extern */
s32 func_021239dc();                             /* extern */
M2C_UNK func_021239f0();                    /* extern */
M2C_UNK func_02123aa4();                    /* extern */
extern M2C_UNK data_02151478;
extern M2C_UNK data_0215148c;
extern M2C_UNK data_02151498;

s32 func_020f9944(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r7;
    void *temp_r0;

    temp_r0 = func_020f9af0();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) != 2) {
        func_02121af0(&data_02151498, &data_0215148c, &data_02151478, 0xCE);
    }
    temp_r7   = func_020f9ad8(temp_r0);
    temp_r5   = func_021239dc();
    temp_r0_2 = func_020ef74c(temp_r5 + func_021239dc(arg2) + 1);
    func_021239f0(temp_r0_2, temp_r7);
    func_02123aa4(temp_r0_2, arg2);
    func_020f9a8c(temp_r0, temp_r0_2);
    func_020ef76c(temp_r0_2);
    return func_020f9ad8(temp_r0);
}
