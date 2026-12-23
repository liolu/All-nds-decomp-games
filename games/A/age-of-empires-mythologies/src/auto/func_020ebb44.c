/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e6be0();                             /* extern */
M2C_UNK func_020e6c40();         /* extern */
M2C_UNK func_020e96dc();                            /* extern */
s32 func_020eca88();                                /* extern */
void *func_020ed800();                              /* extern */
extern M2C_UNK data_0214f864;

void func_020ebb44(void) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    void *temp_r7;

    func_020e6c40(1, &data_0214f864, 0);
    if (func_020eca88() == 0) {
        func_020e96dc();
        if (M2C_FIELD(func_020ed800(), s32 *, 0x20C) != 0) {
            var_r5 = 1;
        } else if (M2C_FIELD(func_020ed800(), u8 *, 0x15) == 2) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        if (M2C_FIELD(func_020ed800(), s32 *, 0x20C) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        temp_r7 = func_020ed800();
        temp_r4 = func_020e6be0(M2C_FIELD(func_020ed800(), s32 *, 0x20C));
        M2C_FIELD(temp_r7, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x464)(0, 1, var_r6, var_r5, temp_r4,
                                                                             M2C_FIELD(func_020ed800(), s32 *, 0x468));
        M2C_FIELD(func_020ed800(), s8 *, 0x1A9) = 0;
    }
}
