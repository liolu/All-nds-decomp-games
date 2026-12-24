/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021095c4();
void func_02107c14();
void func_021006d4();
s32 func_02102dac();
s32 func_02102d4c();
void func_02105614();
extern M2C_UNK data_0216bd24;

void func_02104b78(s32 arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r7;

    if ((func_021095c4() != 0) && (arg0 != 0)) {
        func_02107c14();
        func_021006d4(arg0, arg1);
        func_02102dac(1, (s32) &data_0216bd24, 0);
        if (M2C_FIELD((void *) func_021095c4(), u8 *, 0x15) == 2) {
            var_r7 = 1;
        } else {
            var_r7 = 0;
        }
        if (M2C_FIELD((void *) func_021095c4(), s32 *, 0x20C) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        sp8     = func_021095c4();
        temp_r4 = func_02102d4c(M2C_FIELD((void *) func_021095c4(), s32 *, 0x20C));
        M2C_FIELD(sp8, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x464)(arg0, 0, var_r6, var_r7, temp_r4,
                                                                         M2C_FIELD((void *) func_021095c4(), s32 *, 0x468));
        func_02105614();
    }
}
