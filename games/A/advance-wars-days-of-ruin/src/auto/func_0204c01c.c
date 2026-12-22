#include "m2c.h"

s32 func_0204a954();               /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fd2f0;
extern M2C_UNK data_020fd334;
extern M2C_UNK data_020fd4a8;
extern M2C_UNK data_020fd568;

s32 func_0204c01c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r2;
    void *temp_r1_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_020640a8(&data_020fd4a8, &data_020fd334, &data_020fd2f0, 0x36E);
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC);
    if (temp_r1 == 0) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= temp_r1) {
        func_020640a8(&data_020fd568, &data_020fd334, &data_020fd2f0, 0x375);
    }
loop_7:
    temp_r1_2 = M2C_FIELD(arg0, void **, 0);
    temp_r3   = M2C_FIELD(arg0, s32 *, 4);
    var_r2    = M2C_FIELD(temp_r1_2, s32 *, 0xC) - temp_r3;
    if (var_r2 >= 0x8000) {
        var_r2 = 0x8000;
    }
    temp_r0 = func_0204a954(arg1, M2C_FIELD(temp_r1_2, s32 *, 8) + temp_r3, var_r2);
    if (temp_r0 == -1) {
        return 0;
    }
    temp_r2                   = M2C_FIELD(arg0, s32 *, 4) + temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC) == temp_r2) {
        return 1;
    }
    if (temp_r0 == 0) {
        return 2;
    }
    goto loop_7;
}
