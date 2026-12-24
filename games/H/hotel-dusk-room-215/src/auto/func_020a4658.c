#include "m2c.h"

s32 func_02082ca8();
s32 func_020d9184();
void func_02081c40();
extern M2C_UNK data_0210bc08;

s32 func_020a4658(void *arg0) {
    s32 temp_r1;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r1 == 2) {
        var_r5 = 0;
        do {
            func_020d9184(func_02082ca8(&data_0210bc08, (s32) M2C_FIELD(arg0, u8 *, 4)));
            func_02081c40(&data_0210bc08, (u8) var_r5, (s32) M2C_FIELD(arg0, u8 *, 5), (s32) M2C_FIELD(arg0, u8 *, 6),
                          (s32) M2C_FIELD(arg0, u8 *, 7), (s32) M2C_FIELD(arg0, u16 *, 8));
            var_r5 += 1;
        } while ((s32) var_r5 < 2);
    } else {
        func_020d9184(func_02082ca8(&data_0210bc08, temp_r1));
        func_02081c40(&data_0210bc08, (s32) M2C_FIELD(arg0, u8 *, 4), (s32) M2C_FIELD(arg0, u8 *, 5),
                      (s32) M2C_FIELD(arg0, u8 *, 6), (s32) M2C_FIELD(arg0, u8 *, 7), (s32) M2C_FIELD(arg0, u16 *, 8));
    }
    return 0;
}
