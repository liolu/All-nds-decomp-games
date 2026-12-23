/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020551b4();                  /* extern */
s32 func_02056388();                                /* extern */
M2C_UNK func_020777a0();              /* extern */
s32 func_02077814();                   /* extern */
M2C_UNK func_02077b2c(); /* extern */
extern M2C_UNK data_020a5b30;
extern M2C_UNK data_020a5b40;
extern M2C_UNK data_020a5b54;
extern M2C_UNK data_020a5b5c;
extern M2C_UNK data_020a5b60;
extern M2C_UNK data_020a5b64;
extern M2C_UNK data_020a5b6c;

void func_0207793c(s32 arg0) {
    s32 sp4;
    M2C_UNK *var_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    func_020777a0(arg0, &data_020a5b54);
    sp4 = func_02056388();
    func_020777a0(arg0, &data_020a5b40);
    temp_r4 = func_02056388();
    func_020777a0(arg0, &data_020a5b5c);
    temp_r6 = func_02056388();
    func_020777a0(arg0, &data_020a5b60);
    temp_r7 = func_02056388();
    temp_r0 = func_02077814(1, temp_r4, temp_r6);
    if (temp_r0 != -1) {
        func_020777a0(arg0, &data_020a5b64);
        var_r4    = func_02056388();
        temp_r0_2 = func_020551b4(arg0, &data_020a5b6c);
        if (temp_r0_2 == 0) {
            var_r4 = 0;
            var_r3 = &data_020a5b30;
        } else {
            var_r3 = temp_r0_2 + 6;
        }
        func_02077b2c(temp_r0, sp4, temp_r7, var_r3, var_r4);
    }
}
