#include "m2c.h"

s32 func_02050cfc(M2C_UNK);
s32 func_02050d10(M2C_UNK);
M2C_UNK func_02050ec4(M2C_UNK, s32);
M2C_UNK func_02051148(M2C_UNK, s32);
s32 func_02051178(M2C_UNK, s32, s32, M2C_UNK);
s32 func_02051220(M2C_UNK, s32, s32);
M2C_UNK func_02051a20();
extern M2C_UNK data_0206cf00;

void func_02030c70(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;

    temp_r4 = func_02050cfc(0);
    func_02050ec4(0, func_02051178(0, func_02050d10(0), temp_r4, 1));
    temp_r4_2                           = func_02050cfc(0);
    temp_r0                             = func_02051220(0, func_02050d10(0), temp_r4_2);
    M2C_FIELD(&data_0206cf00, s32 *, 0) = temp_r0;
    if (temp_r0 < 0) {
        func_02051a20();
    }
    func_02051148(0, M2C_FIELD(&data_0206cf00, s32 *, 0));
    temp_r4_3 = func_02050cfc(4);
    temp_r0   = func_02050d10(4);
    if (temp_r0 == temp_r4_3) {
        return;
    }
    temp_r4_4 = func_02050cfc(4);
    func_02050ec4(4, func_02051178(4, func_02050d10(4), temp_r4_4, 1));
    temp_r4_5                           = func_02050cfc(4);
    temp_r0_2                           = func_02051220(4, func_02050d10(4), temp_r4_5);
    M2C_FIELD(&data_0206cf00, s32 *, 4) = temp_r0_2;
    if (temp_r0_2 < 0) {
        func_02051a20();
    }
    func_02051148(4, M2C_FIELD(&data_0206cf00, s32 *, 4));
}
