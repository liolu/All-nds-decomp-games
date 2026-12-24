/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102d4c();                             /* extern */
M2C_UNK func_02102dac();         /* extern */
M2C_UNK func_02105614();                            /* extern */
s32 func_0210884c();                                /* extern */
void *func_021095c4();                              /* extern */
extern M2C_UNK data_0216bd24;

void func_02107934(void) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    void *temp_r7;

    func_02102dac(1, &data_0216bd24, 0);
    if (func_0210884c() == 0) {
        func_02105614();
        if (M2C_FIELD(func_021095c4(), s32 *, 0x20C) != 0) {
            var_r5 = 1;
        } else if (M2C_FIELD(func_021095c4(), u8 *, 0x15) == 2) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        if (M2C_FIELD(func_021095c4(), s32 *, 0x20C) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        temp_r7 = func_021095c4();
        temp_r4 = func_02102d4c(M2C_FIELD(func_021095c4(), s32 *, 0x20C));
        M2C_FIELD(temp_r7, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x464)(0, 1, var_r6, var_r5, temp_r4,
                                                                             M2C_FIELD(func_021095c4(), s32 *, 0x468));
        M2C_FIELD(func_021095c4(), s8 *, 0x1A9) = 0;
    }
}
